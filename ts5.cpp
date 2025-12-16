#include "lab.hpp"

static bool isSep(char c) {
    return c == ' ' || c == ',' || c == '.';
}

static char lowerChar(char c) {
    if (c >= 'A' && c <= 'Z') return char(c - 'A' + 'a');
    return c;
}

std::vector<std::string> uniqueWords(const std::string& str)
{
    std::map<std::string, int> seen;
    std::vector<std::string> out;

    std::string cur;

    for (char c : str) {
        if (isSep(c)) {
            if (!cur.empty()) {
                if (seen[cur] == 0) out.push_back(cur);
                seen[cur]++;
                cur.clear();
            }
        } else {
            cur += lowerChar(c);
        }
    }

    if (!cur.empty()) {
        if (seen[cur] == 0) out.push_back(cur);
        seen[cur]++;
    }

    return out;
}