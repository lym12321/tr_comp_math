//
// Created by fish on 2025/10/7.
//

#pragma once

#include <cstdint>
#include <cstring>

namespace math {
    inline void endian_reverse_16(void *addr) {
        if (addr == nullptr) return;
        uint16_t val;
        std::memcpy(&val, addr, sizeof(val));
        val = __builtin_bswap16(val);
        std::memcpy(addr, &val, sizeof(val));
    }
    inline void endian_reverse_32(void *addr) {
        if (addr == nullptr) return;
        uint32_t val;
        std::memcpy(&val, addr, sizeof(val));
        val = __builtin_bswap32(val);
        std::memcpy(addr, &val, sizeof(val));
    }
    template <typename T>
    T pow(T x, unsigned int y) {
        T ret(1);
        while (y) {
            if (y & 1) ret = ret * x;
            y >>= 1;
            if (y) x = x * x;
        }
        return ret;
    }
}
