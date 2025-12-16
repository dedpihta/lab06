#include "lab.hpp"

void Sort(std::list<int>& nums)
{
    if (nums.empty()) return;

    bool changed = true;
    while (changed) {
        changed = false;

        auto it = nums.begin();
        auto nextIt = it;
        ++nextIt;

        while (nextIt != nums.end()) {
            if (*it < *nextIt) {
                int tmp = *it;
                *it = *nextIt;
                *nextIt = tmp;
                changed = true;
            }
            ++it;
            ++nextIt;
        }
    }
}