#include <iostream>
#include "codegen.hpp"

int main() {
    Adder adder;
    int x = 10, y = 3;
    int result = adder.run(x, y);
    std::cout << x << " + " << y << " = " << result << std::endl;

    // Clean up
    return 0;
}
