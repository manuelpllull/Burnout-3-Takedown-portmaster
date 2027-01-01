/* 0x00166230 — Crashbreaker callback (stub).
 * Called via function pointer from fn_00165CE0 (Crashbreaker activation).
 * Original x86 function not yet lifted; minimal stub to prevent crash. */
#include "decomp/decomp.h"

uint32_t fn_00166230(uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(3404);
    (void)eax; (void)ebx; (void)ecx; (void)edx; (void)a_s0;
    boot_log("STUB: fn_00166230 (Crashbreaker callback) called");
    return 0;
}