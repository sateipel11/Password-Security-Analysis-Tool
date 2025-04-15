//
// Created by allietiv on 4/15/2025.
//

#include <iostream>
#include <chrono>
#include <string>
#include "PasswordProcessor.h"
#include "HashMap_Analyzer.h"
#include "Heap_Analyzer.h"


int main() {
    std::string filename = "passwords.txt";

    std::cout << "Reading passwords from file...\n";
    std::vector<int> lengths = PasswordProcessor::getPasswordLengths(filename);

    // --- Hash Map Analysis ---
    std::cout << "Testing Hash Map approach...\n";
    auto start1 = std::chrono::high_resolution_clock::now();
    int mostCommonHash = HashMapAnalyzer::getMostCommonLength(lengths);
    auto end1 = std::chrono::high_resolution_clock::now();

    std::cout << "Most common password length (Hash Map): " << mostCommonHash << "\n";
    std::cout << "Time taken: " << std::chrono::duration<double>(end1 - start1).count() << " seconds\n\n";

    // --- Heap Analysis ---
    std::cout << "Testing Heap approach...\n";
    auto start2 = std::chrono::high_resolution_clock::now();
    int mostCommonHeap = HeapAnalyzer::getMostCommonLength(lengths);
    auto end2 = std::chrono::high_resolution_clock::now();

    std::cout << "Most common password length (Heap): " << mostCommonHeap << "\n";
    std::cout << "Time taken: " << std::chrono::duration<double>(end2 - start2).count() << " seconds\n\n";

    // --- Interactive Interface ---
    std::string userPassword;
    std::cout << "Enter a password you'd like to use: ";
    std::cin >> userPassword;

    int userLength = userPassword.length();

    // Calculate average password length
    double sum = 0;
    for (int len : lengths) sum += len;
    double avgLength = sum / lengths.size();

    std::cout << "Your password is " << userLength << " characters long.\n";
    std::cout << "The average password length is approximately " << avgLength << ".\n";

    if (userLength <= avgLength) {
        std::cout << "⚠️ Consider making your password longer for better security!\n";
    } else {
        std::cout << "✅ Your password length is above average. Nice job!\n";
    }

    return 0;
}
