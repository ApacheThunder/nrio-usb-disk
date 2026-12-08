#ifndef IO_DSPICO_H
#define IO_DSPICO_H

#include <nds/arm9/dldi.h>

#define DSPICO_CMD_REQUEST_SD_READ(sector)      (0xE300000000000000ull | (sector))
#define DSPICO_CMD_POLL_SD_READY                0xE400000000000000ull
#define DSPICO_CMD_GET_SD_DATA                  0xE500000000000000ull
#define DSPICO_CMD_WRITE_SD_DATA(sector, isFirst, isLast)\
    (0xF6E10D9800000000ull | ((isFirst ? 1ULL : 0ULL) << 33) | ((isLast ? 1ULL : 0ULL) << 32) | (sector))

bool dspico_startup(void);
bool dspico_isInserted(void);
bool dspico_clearStatus(void);
bool dspico_readSectors(u32 sector, u32 numSectors, void* buffer);
bool dspico_writeSectors(u32 sector, u32 numSectors, void* buffer);
bool dspico_shutdown(void);

#endif

