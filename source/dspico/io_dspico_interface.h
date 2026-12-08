#ifndef IO_DSPICO_INTERFACE_H
#define IO_DSPICO_INTERFACE_H

#include <nds/arm9/dldi.h>

const DISC_INTERFACE io_dspico_ = {
    0x5049434F, // "PICO"
    FEATURE_MEDIUM_CANREAD | FEATURE_MEDIUM_CANWRITE | FEATURE_SLOT_NDS,
    (FN_MEDIUM_STARTUP)&dspico_startup,
    (FN_MEDIUM_ISINSERTED)&dspico_isInserted,
    (FN_MEDIUM_READSECTORS)&dspico_readSectors,
    (FN_MEDIUM_WRITESECTORS)&dspico_writeSectors,
    (FN_MEDIUM_CLEARSTATUS)&dspico_clearStatus,
    (FN_MEDIUM_SHUTDOWN)&dspico_shutdown
};

#endif

