#include "lab.hpp"

static bool isSep(char c) {
    return c == ' ' || c == ',' || c == '.';
}

std::map<std::string, int> wordsMapCounter(const std::string& str)
{
    std::map<std::string, int> mp;
    std::string cur;

    for (char c : str) {
        if (isSep(c)) {
            if (!cur.empty()) {
                mp[cur]++;
                cur.clear();
            }
        } else {
            cur += c;
        }
    }

    if (!cur.empty()) mp[cur]++;

    return mp;
}