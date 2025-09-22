#include "troll_comment.h"

std::string removeVowels(const std::string& text) {
    const std::string vowels = "aeiouAEIOU";
    std::string result;
    for (char c : text) {
        if (vowels.find(c) == std::string::npos) {
            result += c;
        }
    }
    return result;
}