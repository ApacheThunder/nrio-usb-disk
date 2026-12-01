#include "../ftl/state.h"
#include "../ftl/ftl.h"
#include "../ftl/geometry.h"


enum { SECTOR_SHIFT = 9 };

/* Presence and status callbacks do not probe the bus. Startup validates
 * the cart, and I/O reports failure if the mounted driver loses access. */
ITCM_CODE bool DLDI_IsInserted(void)
{
    return true;
}

ITCM_CODE bool DLDI_ClearStatus(void)
{
    return true;
}

/* Invalidate the mount. This callback does not issue NAND commands. */
ITCM_CODE bool DLDI_Shutdown(void)
{
    nrio_sector_capacity = 0;
    return true;
}

/* The host passes 512-byte LBAs. Validate before converting to FTL byte units. */
ITCM_CODE bool DLDI_WriteSectors(u32 sector, u32 count, const void *buffer)
{
    u32 offset, bytes;
    return buffer && nrio_byte_range(sector, count, nrio_sector_capacity, &offset, &bytes) &&
           nrio_ftl_write(offset, buffer, bytes);
}

ITCM_CODE bool DLDI_ReadSectors(u32 sector, u32 count, void *buffer)
{
    u32 offset, bytes;
    if (!buffer || !nrio_byte_range(sector, count, nrio_sector_capacity, &offset, &bytes)) return false;
    // Slot-1 reads store words. Use the shared scratch sector for unaligned output.
    if ((u32)buffer & 3) {
        const u8 *aligned = (const u8 *)nrio_scratch;
        u8 *dest = buffer;
        for (u32 i = 0; i < count; ++i) {
            nrio_ftl_read(offset, (u32)aligned, 512);
            if (!nrio_sector_capacity) return false;
            for (unsigned b = 0; b < 512; ++b) *dest++ = aligned[b];
            offset += 512;
        }
    } else nrio_ftl_read(offset, (u32)buffer, bytes);
    return nrio_sector_capacity != 0;
}

// extern u32 __bss_start[], __bss_end[];

ITCM_CODE bool DLDI_Startup(void)
{
    // A fresh mount must not reuse mapping or pending-write state from
    // an earlier session in the same process.
    /*for (u32 *p = __bss_start; (uintptr_t)p < (uintptr_t)__bss_end; ++p)
        *p = 0;*/
    return nrio_ftl_init(0);
}
