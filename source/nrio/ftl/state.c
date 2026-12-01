#include <nds.h>

#include "state.h"

/* Preserve word alignment for transfer buffers. Narrow scalar state uses
 * natural alignment, since this port does not depend on the r20 layout. */
#define WORD_ALIGNED __attribute__((aligned(4)))

DTCM_DATA u32 nrio_nand_address WORD_ALIGNED;
DTCM_DATA u16 nrio_block_count;
DTCM_DATA u8 nrio_zero_pending_logical;
DTCM_DATA u8 nrio_physical_block_cursor;
DTCM_DATA const u8 *nrio_write_buffer WORD_ALIGNED;
DTCM_DATA u8 nrio_first_cache_free[64] WORD_ALIGNED;
DTCM_DATA u32 nrio_sector_capacity WORD_ALIGNED;
DTCM_DATA u8 nrio_new_sector_request;
DTCM_DATA u32 *nrio_physical_block_table WORD_ALIGNED;
DTCM_DATA u32 nrio_logical_block_index WORD_ALIGNED;
DTCM_DATA u8 nrio_second_pending_logical;
DTCM_DATA u16 nrio_first_cached_zone;
DTCM_DATA u8 nrio_first_pending_logical;
DTCM_DATA u16 nrio_zone_count;
DTCM_DATA u16 nrio_current_zone;
DTCM_DATA u8 nrio_old_physical_block;
DTCM_DATA u8 nrio_second_cache_mapping[64] WORD_ALIGNED;
DTCM_DATA u8 nrio_pending_page_count;
DTCM_DATA u8 nrio_zero_pending_pages;
DTCM_DATA u8 *nrio_free_block_table WORD_ALIGNED;
DTCM_DATA u32 nrio_nand_data_base WORD_ALIGNED;
DTCM_DATA u8 nrio_first_old_physical;
DTCM_DATA u8 nrio_initialize_zone_zero;
DTCM_DATA u8 nrio_pages_per_block;
DTCM_DATA u8 nrio_zone_free_cursor[0x100] WORD_ALIGNED;
DTCM_DATA u32 nrio_first_cache_physical[64] WORD_ALIGNED;
DTCM_DATA u8 nrio_spare[0x40] WORD_ALIGNED;
DTCM_DATA u8 nrio_nonzero_zone_active;
DTCM_DATA u32 nrio_current_sector WORD_ALIGNED;
DTCM_DATA u8 nrio_sector_in_current_page;
DTCM_DATA u16 nrio_zone_index;
DTCM_DATA u32 nrio_zone_zero_physical[64] WORD_ALIGNED;
DTCM_DATA u8 nrio_second_pending_pages;
DTCM_DATA u8 nrio_zero_pending_physical;
DTCM_DATA u32 nrio_second_cache_physical[64] WORD_ALIGNED;
DTCM_DATA u8 nrio_second_old_physical;
DTCM_DATA u8 nrio_block_in_current_zone;
DTCM_DATA u32 nrio_sector_base WORD_ALIGNED;
DTCM_DATA u8 *nrio_read_buffer WORD_ALIGNED;
DTCM_DATA u8 nrio_second_cache_free[64] WORD_ALIGNED;
DTCM_DATA u16 nrio_page_buffer[1024] WORD_ALIGNED;
DTCM_DATA u8 nrio_first_cache_mapping[64] WORD_ALIGNED;
DTCM_DATA u8 nrio_page_in_current_block;
DTCM_DATA u8 *nrio_logical_block_map WORD_ALIGNED;
DTCM_DATA u8 nrio_page_in_block_mask;
DTCM_DATA u16 nrio_second_cached_zone;
DTCM_DATA u8 nrio_second_pending_physical;
DTCM_DATA u8 nrio_zone_zero_mapping[64] WORD_ALIGNED;
DTCM_DATA u8 nrio_zero_old_physical;
DTCM_DATA u8 nrio_sector_in_page;
DTCM_DATA u8 nrio_zone_zero_free[64] WORD_ALIGNED;
DTCM_DATA u32 nrio_sector_count WORD_ALIGNED;
DTCM_DATA u8 nrio_sectors_per_block_shift;
DTCM_DATA u8 nrio_pending_physical_block;
DTCM_DATA u8 nrio_first_pending_pages;
DTCM_DATA u8 nrio_pending_logical_block;
DTCM_DATA u8 nrio_second_cache_active;
DTCM_DATA u8 nrio_first_pending_physical;
DTCM_DATA u32 nrio_block_table_address WORD_ALIGNED;

DTCM_DATA u32 nrio_cached_logical_page;

DTCM_DATA u32 nrio_zone_map_fingerprints[256];
DTCM_DATA u32 nrio_bus_fault;
DTCM_DATA u32 nrio_scratch[130];
