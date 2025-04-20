
#include "Heap_Analyzer.h"
#include <iostream>
#include <map>
#include <queue>
using namespace std;

int HeapAnalyzer::getMostCommonLength(const vector<int>& lengths) {
    //making sure the vector contains values and was not passed empty
    if (lengths.empty()) {
        cerr << "Password lengths vector is empty.\n";
        return -1;
    }

    //creating a map to count frequency; increases count for each element in the length's vector
    map<int, int> frequency;
    for (int lenth : lengths) {
        frequency[lenth]++;
    }

    //creating a heap to sort lengths by their frequency (stored in pairs)
    priority_queue<pair<int, int>> heap;
    for (const auto& [len, count] : frequency) {
        heap.push({count, len});
    }

    //pops the top element's (most frequent element) length
    return heap.top().second;
}
