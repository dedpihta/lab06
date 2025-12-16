#include "lab.hpp"

void plusesDeleter(std::vector<int>& v)
{
    for (size_t i = 0; i < v.size(); ) {
        if (v[i] > 0) {
            v.erase(v.begin() + (int)i);
        } else {
            i++;
        }
    }
}