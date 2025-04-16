#include <iostream>
#include <chrono>
#include "PasswordProcessor.h"
#include "HashMap_Analyzer.h"
#include "Heap_Analyzer.h"

int main() {
    std::string filename = "resources/rockyou.txt.zip";

    std::cout << "Reading passwords from file...\n";
    const auto lengths = PasswordProcessor::getPasswordLengths(filename);

    std::cout << "Testing Hash Map approach...\n";
    auto start1 = std::chrono::high_resolution_clock::now();
    int mostCommonHash = HashMapAnalyzer::getMostCommonLength(lengths);
    auto end1 = std::chrono::high_resolution_clock::now();

    std::cout << "Most common password length (Hash Map): " << mostCommonHash << "\n";
    std::cout << "Time taken: "
              << std::chrono::duration<double>(end1 - start1).count()
              << " seconds\n\n";

    std::cout << "Testing Heap approach...\n";
    auto start2 = std::chrono::high_resolution_clock::now();
    int mostCommonHeap = HeapAnalyzer::getMostCommonLength(lengths);
    auto end2 = std::chrono::high_resolution_clock::now();

    std::cout << "Most common password length (Heap): " << mostCommonHeap << "\n";
    std::cout << "Time taken: "
              << std::chrono::duration<double>(end2 - start2).count()
              << " seconds\n";

    return 0;
}
