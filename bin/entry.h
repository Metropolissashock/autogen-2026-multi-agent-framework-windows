#ifndef PL_ENTRY_H_F563F2B3
#define PL_ENTRY_H_F563F2B3

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "autogen-2026-8b7c7c02"
#define PL_VER "0.7.5"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
