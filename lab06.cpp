#include "lab.hpp"
#include <iostream>

int main()
{
    // 1
    std::vector<int> v1 = {6, 8, 1, 2, 3, 4, 5};
    auto it1 = Find(v1.begin(), v1.end(), 2);
    std::cout << "Find: " << (it1 == v1.end() ? -1 : *it1) << "\n";

    // 2
    std::vector<int> v2 = {1, 2, 3, 4, 5};
    auto it2 = findInSorted(v2.begin(), v2.end(), 2);
    std::cout << "findInSorted: " << (it2 == v2.end() ? -1 : *it2) << "\n";

    // 3
    std::cout << "wordsCounter: " << wordsCounter("can, you can.") << "\n";

    // 4
    auto mp = wordsMapCounter("can you can");
    std::cout << "wordsMapCounter: can=" << mp["can"] << " you=" << mp["you"] << "\n";

    // 5
    auto uniq = uniqueWords("Can you can");
    std::cout << "uniqueWords:";
    for (auto& s : uniq) std::cout << " [" << s << "]";
    std::cout << "\n";

    // 6
    std::cout << "diffWordsCounter: " << diffWordsCounter("can you can a can") << "\n";

    // 7
    std::list<int> nums7 = {1, 5, 4, -3};
    reverseNum(nums7);
    std::cout << "reverseNum:";
    for (int x : nums7) std::cout << " " << x;
    std::cout << "\n";

    // 8
    std::vector<int> v8 = {1, 0, -8, -9, 0, 10, 23, -7};
    plusesDeleter(v8);
    std::cout << "plusesDeleter:";
    for (int x : v8) std::cout << " " << x;
    std::cout << "\n";

    // 9
    std::list<int> nums9 = {1, 5, 4, -3};
    Sort(nums9);
    std::cout << "Sort list:";
    for (int x : nums9) std::cout << " " << x;
    std::cout << "\n";

    return 0;
}