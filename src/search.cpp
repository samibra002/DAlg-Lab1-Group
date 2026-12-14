#include "search.h"

bool linear_search(const std::vector<int>& values, int target, std::size_t& result_index) {
    // TODO: Implementera linjär sökning utan färdiga sökfunktioner
   for (std::size_t i = 0; i < values.size(); i++) {
    if (values[i] == target) {
        result_index = i;
        return true;
    }
}
return false;
}

bool binary_search(const std::vector<int>& values, int target, std::size_t& result_index) {
    // TODO: Implementera binär sökning utan färdiga sökfunktioner
    std::size_t left = 0;
std::size_t right = values.size();

while (left < right) {
    std::size_t mid = left + (right - left) / 2;

    if (values[mid] == target) {
        result_index = mid;
        return true;
    }

    if (values[mid] < target) {
        left = mid + 1;
    } else {
        right = mid;
    }
}

return false;
}
