//
// Created by allietiv on 4/15/2025.
//

#include "PasswordProcessor.h"
#include <fstream>


std::vector<int> PasswordProcessor::getPasswordLengths(const std::string& filename) {
    std::ifstream file(filename);
    std::vector<int> lengths;


    if (!file) {
        //std::cerr << "❌ Error: Could not open file: " << filename << std::endl;
        return lengths;
    }


    std::string password;
    while (std::getline(file, password)) {
        if (!password.empty()) {
            lengths.push_back(password.length());
        }
    }


    //std::cout << "✅ Successfully read " << lengths.size() << " passwords.\n";
    return lengths;
}


