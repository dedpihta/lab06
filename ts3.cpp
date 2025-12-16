#include "lab.hpp"

static bool isSep(char c) {
    return c == ' ' || c == ',' || c == '.';
}

int wordsCounter(const std::string& str)
{
    int cnt = 0;
    bool inWord = false;

    for (char c : str) {
        if (isSep(c)) {
            if (inWord) inWord = false;
        } else {
            if (!inWord) {
                cnt++;
                inWord = true;
            }
        }
    }

    return cnt;
}