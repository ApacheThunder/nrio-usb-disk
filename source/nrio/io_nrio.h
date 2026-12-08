#ifndef NRIO_IOINTERFACE_H
#define NRIO_IOINTERFACE_H

#include <nds/arm9/dldi.h>

/* The six standard callbacks used by the DS-Homebrew common DLDI header. */
bool NRIO_Startup(void);
bool NRIO_IsInserted(void);
bool NRIO_ReadSectors(u32 sector, u32 count, void *buffer);
bool NRIO_WriteSectors(u32 sector, u32 count, const void *buffer);
bool NRIO_ClearStatus(void);
bool NRIO_Shutdown(void);


const DISC_INTERFACE io_nrio_ = {
    0x4E52494F, // "NRIO"
    FEATURE_MEDIUM_CANREAD | FEATURE_MEDIUM_CANWRITE | FEATURE_SLOT_NDS,
    (FN_MEDIUM_STARTUP)&NRIO_Startup,
    (FN_MEDIUM_ISINSERTED)&NRIO_IsInserted,
    (FN_MEDIUM_READSECTORS)&NRIO_ReadSectors,
    (FN_MEDIUM_WRITESECTORS)&NRIO_WriteSectors,
    (FN_MEDIUM_CLEARSTATUS)&NRIO_ClearStatus,
    (FN_MEDIUM_SHUTDOWN)&NRIO_Shutdown
};

#endif

