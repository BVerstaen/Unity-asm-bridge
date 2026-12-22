#include "AsmBridge.h"

//Symbol in Addition.asm
extern "C" {
    int32_t asm_add(int32_t a, int32_t b);
    int32_t asm_sub(int32_t a, int32_t b);
}

BRIDGE_API int32_t Bridge_Add(int32_t a, int32_t b)
{
    try
    {
        return asm_add(a, b);
    }
    catch(...) 
    {
        return -1;
    }
}

BRIDGE_API int32_t Bridge_Sub(int32_t a, int32_t b)
{
    try
    {
        return asm_sub(a, b);
    }
    catch(...) 
    {
        return -1;
    }
}