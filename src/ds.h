#pragma once
// ---- Game being ported: Bug Princess 2 Black Label (Mushihimesama Futari Black Label) 1.0.2 for iOS ----
#define GAME_DIR      "ux0:data/futaribl"
#define GAME_EXE      "Mushi2BL"
#define GAME_TITLE    "Mushihimesama Futari Black Label"
#define GAME_VERSION  "1.0.2"
#define GAME_BUNDLE   "co.jp.cave.mushihime2BL"
#define GAME_PACK     "packOnMemory_bl.dat"   // main data pack (Futari: packOnMemory.dat)
// The code below still holds Futari 1.0.4 game addresses (pad.c input hooks, mushi.c game state and records, gl.c
// bezel per character). Black Label has other addresses: until each one is moved (stages 3 and 6) that code is off.
#define FUTARI_ADDRS  0
#define PAD_READY     1   // stage 3: Black Label input addresses (pad.c)
// Safety net for missed relocations (main.c): a register is taken as an old image address only from this value up.
// Black Label: __TEXT,__cstring starts at 0x1ef203 and __DATA at 0x228000 (Futari used 0x280000, __DATA 0x302000).
#define LOWFIX_MIN    0x1e0000u
#define DATA_START    0x228000u
// Black Label addresses already found (stage 2):
#define WAIT_N_ADDR   0x1cde784u   // Wait Control: n written by 0xc220(n) every frame of +[GameMain MainLoop] (Futari 0x765b84)
#define WAIT_OPT_ADDR 0x63bda4u    // the game's copy of the Wait Control option (Futari 0x98e874)
#define GAME_DS       0      // 1 = Deathsmiles-only code (bezels per character, MFi control schemes)
#include <stdint.h>
extern uintptr_t g_base; extern uint32_t g_vmbase, g_vmsize;
void dslog(const char *fmt, ...);
void dslog_init(void);
void dslog_flush(void);
// Release builds keep only important log lines. Developer diagnostics (per-texture/per-view traces, timing
// measurements, the SELECT+TRIANGLE draw dump) use dslogv and are compiled out unless DS_VERBOSE is 1.
#ifndef DS_VERBOSE
#define DS_VERBOSE 0   // release 1.0: diagnostics off (test builds: 1)
#endif
#ifndef PORT_RELEASE
#define PORT_RELEASE 1   // release 1.0: the test lines of options.txt that change the game (infinite lives, saving a
                         // cleared game with custom options) are ignored; test builds: 0
#endif
#define dslogv(...) do { if (DS_VERBOSE) dslog(__VA_ARGS__); } while (0)
uintptr_t resolve_import(const char *name, int is_data);
void *dummy_data(const char *name);
int load_game(const char *path, uint32_t *main_addr);
#define GAMEADDR(p) ((unsigned)((uintptr_t)(p) - g_base + g_vmbase))
#define SOFTFP __attribute__((pcs("aapcs")))
typedef struct { char name[16]; uint32_t addr, size; } GameSection;
extern GameSection g_sections[16]; extern uint32_t g_nsections;
const GameSection *game_section(const char *name);
void objc_bridge_init(void);
void objc_load_image(void);
uintptr_t objc_resolve_symbol(const char *name);
// realign_call copies up to 96 bytes above sp: threads entering the game leave stack headroom
#define STACK_PAD() volatile char _stack_pad[256]; _stack_pad[0] = 0; _stack_pad[255] = _stack_pad[0]
