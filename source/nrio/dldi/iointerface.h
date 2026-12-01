#ifndef NRIO_IOINTERFACE_H
#define NRIO_IOINTERFACE_H

#include <nds/arm9/dldi.h>

/* The six standard callbacks used by the DS-Homebrew common DLDI header. */
bool DLDI_Startup(void);
bool DLDI_IsInserted(void);
bool DLDI_ReadSectors(u32 sector, u32 count, void *buffer);
bool DLDI_WriteSectors(u32 sector, u32 count, const void *buffer);
bool DLDI_ClearStatus(void);
bool DLDI_Shutdown(void);


const DISC_INTERFACE io_nrio_ = {
    0x4E52494F, // "NRIO"
    FEATURE_MEDIUM_CANREAD | FEATURE_MEDIUM_CANWRITE | FEATURE_SLOT_NDS,
    (FN_MEDIUM_STARTUP)&DLDI_Startup,
    (FN_MEDIUM_ISINSERTED)&DLDI_IsInserted,
    (FN_MEDIUM_READSECTORS)&DLDI_ReadSectors,
    (FN_MEDIUM_WRITESECTORS)&DLDI_WriteSectors,
    (FN_MEDIUM_CLEARSTATUS)&DLDI_ClearStatus,
    (FN_MEDIUM_SHUTDOWN)&DLDI_Shutdown
};

#endif

