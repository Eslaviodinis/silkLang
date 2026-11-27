#pragma once

#include <cstdint>

namespace silkLang::data
{
    enum addressType : uint8_t
    {
        undefined = 0,
        integer_t,
        floating_t,
        string_t
    };

    struct Address
    {
        uint32_t begin = 0;
        uint16_t len = 0;
        addressType type = undefined;
    };

    union Register
    {
        int64_t i64;   
        double f64;   
        Address addr;  
    };
    typedef uint8_t ubyte;
}