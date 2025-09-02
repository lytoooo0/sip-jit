#pragma once

#include <sys/mman.h>
#include <cstring>

#include "instructions.hpp"

class Adder
{
public:
    int run(int x, int y)
    {
        unsigned char code[] = {
            ADD_OPERATION
        };
        void* mem = mmap(nullptr, sizeof(code),
                         PROT_READ | PROT_WRITE | PROT_EXEC,
                         MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);

        int (*add_func)(int, int) = reinterpret_cast<int(*)(int, int)>(mem);
        if (mem == MAP_FAILED) {
            std::cerr << "Memory allocation failed\n";
            return 1;
        }
        memcpy(mem, code, sizeof(code));
        int result = add_func(x, y);
        munmap(mem, sizeof(code));
        return result;
    }
};
