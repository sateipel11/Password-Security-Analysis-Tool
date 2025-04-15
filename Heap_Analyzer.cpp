//
// Created by allietiv on 4/15/2025.
//

#include "Heap_Analyzer.h"
#include <iostream>
#include <unordered_map>
#include <queue>


int HeapAnalyzer::getMostCommonLength(const std::vector<int>& lengths) {
    if (lengths.empty()) {
        std::cerr << "Error: Password lengths vector is empty.\n";
        return -1; // or throw, depending on your design
    }


    std::unordered_map<int, int> freq;
    for (int len : lengths) {
        freq[len]++;
    }


    std::priority_queue<std::pair<int, int>> pq;
    for (const auto& [len, count] : freq) {
        pq.push({count, len});
    }


    return pq.top().second;
}

