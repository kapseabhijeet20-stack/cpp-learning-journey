// 01_memory_hierarchy_cache_demo.cpp
// Purpose: show that WHERE data comes from (cache vs main memory) changes speed,
//          even when the program does exactly the same amount of work.
// Compile: g++ -std=c++17 -O2 -Wall -Wextra -o cache_demo 01_memory_hierarchy_cache_demo.cpp
// Note:    this uses features from later chapters (vectors, loops, functions).
//          Run it now to see the effect; come back to read the code later.

#include <chrono>    // for measuring time
#include <cstddef>   // for std::size_t
#include <iostream>
#include <vector>

constexpr std::size_t N = 4000;  // grid of N x N numbers (about 64 MB of int data)

// Visit the grid row by row: neighbouring numbers are next to each other in memory,
// so one trip to main memory brings in several useful numbers at once (good for cache).
long long sumRowByRow(const std::vector<int>& grid) {
    long long sum = 0;
    for (std::size_t row = 0; row < N; ++row)
        for (std::size_t col = 0; col < N; ++col)
            sum += grid[row * N + col];
    return sum;
}

// Visit the grid column by column: each step jumps N numbers ahead in memory,
// so almost every access misses the cache and must go to main memory.
long long sumColumnByColumn(const std::vector<int>& grid) {
    long long sum = 0;
    for (std::size_t col = 0; col < N; ++col)
        for (std::size_t row = 0; row < N; ++row)
            sum += grid[row * N + col];
    return sum;
}

int main() {
    std::vector<int> grid(N * N, 1);  // every element is 1

    using Clock = std::chrono::steady_clock;

    auto t0 = Clock::now();
    long long a = sumRowByRow(grid);
    auto t1 = Clock::now();
    long long b = sumColumnByColumn(grid);
    auto t2 = Clock::now();

    auto ms = [](auto d) {
        return std::chrono::duration_cast<std::chrono::milliseconds>(d).count();
    };

    std::cout << "Row by row:       sum = " << a << ", time = " << ms(t1 - t0) << " ms\n";
    std::cout << "Column by column: sum = " << b << ", time = " << ms(t2 - t1) << " ms\n";
    return 0;
}
