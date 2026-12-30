#ifndef PL_ENTRY_H_072DDC49
#define PL_ENTRY_H_072DDC49

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "pydantic-ai-2026-589d3e87"
#define PL_VER "2.85.0"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
