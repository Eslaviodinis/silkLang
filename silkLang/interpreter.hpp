#pragma once

#include "address.hpp"
#include <vector>
#include <unordered_map>

namespace silkLang::vm
{
    class Machine
    {
        std::unordered_map<uint64_t,data::Address> blocksMap; // for external calls. ex: cpp calls method sum(a,b)
        std::vector<data::ubyte> instructions; // instructions memory 
        std::vector<data::ubyte> memory; //stack memory 

        std::vector<data::Address> addresses; // addresses for external access
        data::Register registers[256]; // registers

        data::ubyte* ip = nullptr; // instructions memory pointer

        
    };
}