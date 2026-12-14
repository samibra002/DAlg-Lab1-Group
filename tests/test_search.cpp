#include "search.h"

#include <cstddef>
#include <iostream>
#include <string>
#include <vector>

namespace {

int failed_tests = 0;

void expect(bool condition, const std::string& description) {
    if (condition) {
        std::cout << "GODKÄNT: " << description << '\n';
    } else {
        std::cout << "FEL: " << description << '\n';
        ++failed_tests;
    }
}

using SearchFunction = bool (*)(const std::vector<int>&, int, std::size_t&);

void test_algorithm(const std::string& name, SearchFunction search) {
    std::size_t index = 99;
    expect(!search({}, 4, index), name + " hanterar en tom vektor");
    expect(index == 99, name + " lämnar resultatparametern oförändrad för tom vektor");

    index = 99;
    expect(search({7}, 7, index), name + " hittar ett enda element");
    expect(index == 0, name + " ger index 0 för ett enda element");

    const std::vector<int> values{2, 5, 8, 12, 16, 23, 38};

    index = 99;
    expect(search(values, 2, index), name + " hittar första elementet");
    expect(index == 0, name + " ger rätt index för första elementet");

    index = 99;
    expect(search(values, 38, index), name + " hittar sista elementet");
    expect(index == 6, name + " ger rätt index för sista elementet");

    index = 99;
    expect(search(values, 12, index), name + " hittar ett element i mitten");
    expect(index == 3, name + " ger rätt index för elementet i mitten");

    index = 99;
    expect(!search(values, 11, index), name + " returnerar false när värdet saknas");
    expect(index == 99, name + " lämnar resultatparametern oförändrad när värdet saknas");

    const std::vector<int> even_size{-4, 0, 3, 9, 15, 21, 40, 75};
    index = 99;
    expect(search(even_size, 40, index), name + " fungerar för en jämnstor vektor");
    expect(index == 6, name + " ger rätt index i en jämnstor vektor");
}

}

int main() {
    test_algorithm("Linjär sökning", linear_search);
    test_algorithm("Binär sökning", binary_search);

    if (failed_tests == 0) {
        std::cout << "\nAlla tester är godkända\n";
        return 0;
    }

    std::cout << "\nAntal underkända tester: " << failed_tests << '\n';
    return 1;
}
