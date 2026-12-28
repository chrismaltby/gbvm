#ifndef _SYSTEM_H_INCLUDE
#define _SYSTEM_H_INCLUDE

#include <gbdk/platform.h>

// Whether to redirect UI text meant for overlay layer to background layer
// this is to allow overlay-UI to work on consoles with no window support (SMS/GG)
#define REDIRECT_OVERLAY_UI_TO_BKG !DEVICE_SUPPORTS_WINDOW

// System fields
extern UBYTE _is_CGB;
extern UBYTE _is_SGB;

// SRAM bank switching with saving of state
extern volatile UBYTE _current_ram_bank;

#define RAM_BANKS_ONLY 0x0fu
#define RAM_BANKS_AND_FLAGS 0xffu

inline void SWITCH_RAM_BANK(UBYTE bank, UBYTE mask) { SWITCH_RAM(_current_ram_bank = ((_current_ram_bank & ~mask) | (bank & mask))); }

#endif