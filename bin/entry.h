#ifndef PL_ENTRY_H_B39ACC18
#define PL_ENTRY_H_B39ACC18

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "moonlight-2026-e46e3c35"
#define PL_VER "6.2.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
