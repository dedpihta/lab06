#include "lab.hpp"

void reverseNum(std::list<int>& nums)
{
    for (auto it = nums.begin(); it != nums.end(); ++it) {
        int x = *it;
        it = nums.insert(it, -x);
        ++it;
    }
}