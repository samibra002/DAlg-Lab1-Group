#ifndef SEARCH_H
#define SEARCH_H

#include <cstddef>
#include <vector>

bool linear_search(const std::vector<int>& values, int target, std::size_t& result_index);
bool binary_search(const std::vector<int>& values, int target, std::size_t& result_index);

#endif
