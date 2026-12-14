#include "search.h"

#include <cstddef>
#include <iostream>
#include <vector>

void print_result(const char* algorithm, bool found, std::size_t index) {
    std::cout << algorithm << ": ";
    if (found) {
        std::cout << "värdet hittades på index " << index << '\n';
    } else {
        std::cout << "värdet hittades inte\n";
    }
}

int main() {
    const std::vector<int> values{2, 5, 8, 12, 16, 23, 38};
    constexpr int target = 16;

    std::size_t linear_index = 0;
    const bool linear_found = linear_search(values, target, linear_index);
    print_result("Linjär sökning", linear_found, linear_index);

    std::size_t binary_index = 0;
    const bool binary_found = binary_search(values, target, binary_index);
    print_result("Binär sökning", binary_found, binary_index);
}
