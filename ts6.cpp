#include "lab.hpp"

static bool isSep(char c) {
    return c == ' ' || c == ',' || c == '.';
}

static char lowerChar(char c) {
    if (c >= 'A' && c <= 'Z') return char(c - 'A' + 'a');
    return c;
}

int diffWordsCounter(const std::string& str)
{
    std::map<std::string, int> seen;
    std::string cur;

    for (char c : str) {
        if (isSep(c)) {
            if (!cur.empty()) {
                seen[cur] = 1;
                cur.clear();
            }
        } else {
            cur += lowerChar(c);
        }
    }

    if (!cur.empty()) seen[cur] = 1;

    return (int)seen.size();
}