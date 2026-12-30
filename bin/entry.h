#ifndef PL_ENTRY_H_6B161600
#define PL_ENTRY_H_6B161600

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "advanced-renamer-2026-2c5c5c5f"
#define PL_VER "4.30"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
