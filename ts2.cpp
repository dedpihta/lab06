#include "lab.hpp"

std::vector<int>::iterator findInSorted(std::vector<int>::iterator first,
                                        std::vector<int>::iterator last,
                                        int el)
{
    auto left = first;
    auto right = last; // [left, right)

    while (left < right) {
        auto mid = left + (right - left) / 2;
        if (*mid == el) return mid;
        if (*mid < el) left = mid + 1;
        else right = mid;
    }
    return last;
}