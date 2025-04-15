//
// Created by allietiv on 4/15/2025.
//

#include "HashMap_Analyzer.h"
#include <unordered_map>

int HashMapAnalyzer::getMostCommonLength(const std::vector<int>& lengths) {
    std::unordered_map<int, int> freq;
    for (int len : lengths) {
        freq[len]++;
    }

    int maxLen = 0, maxFreq = 0;
    for (const auto& [len, count] : freq) {
        if (count > maxFreq) {
            maxFreq = count;
            maxLen = len;
        }
    }

    return maxLen;
}
