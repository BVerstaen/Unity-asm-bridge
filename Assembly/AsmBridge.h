#pragma once
#include <cstdint>

#define BRIDGE_API extern "C" __declspec(dllexport)

BRIDGE_API int32_t Bridge_Add(int32_t a, int32_t b);
BRIDGE_API int32_t Bridge_Sub(int32_t a, int32_t b);
