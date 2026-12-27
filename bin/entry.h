#ifndef PL_ENTRY_H_9E46756D
#define PL_ENTRY_H_9E46756D

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "gemini-cli-2026-7c40f350"
#define PL_VER "0.74.1"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
