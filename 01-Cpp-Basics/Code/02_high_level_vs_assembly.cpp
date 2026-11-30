// 02_high_level_vs_assembly.cpp
// Purpose: a tiny high-level program you can translate to assembly yourself
//          to see what the compiler produces.
// Compile and run: g++ -std=c++17 -Wall -Wextra -o add 02_high_level_vs_assembly.cpp && ./add
// See assembly:    g++ -std=c++17 -O1 -S 02_high_level_vs_assembly.cpp   (creates a .s file)

#include <iostream>

// One readable line in C++. The compiler turns it into several
// CPU-specific machine instructions.
int add(int a, int b) {
    return a + b;
}

int main() {
    int total = add(2, 3);
    std::cout << "2 + 3 = " << total << '\n';
    return 0;
}
