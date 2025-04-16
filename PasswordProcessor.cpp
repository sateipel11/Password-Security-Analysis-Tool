//
// Created by allietiv on 4/15/2025.
//
#include "PasswordProcessor.h"
#include <fstream>
#include <iostream>
using namespace std;

vector<int> PasswordProcessor::getPasswordLengths(const string& filename) {
    ifstream file(filename);
    vector<int> lengths;

    //error message to ensure that file is linked properly and being read
    if (!file) {
        cerr << "Could not open file: " << filename << endl;
        return lengths;
    }

    //for each password in the file (each line) it is read and the length is being stored in a vector (to be used later)
    string password;
    while (getline(file, password)) {
        if (!password.empty()) {
            lengths.push_back(password.length());
        }
    }
    //returns the lengths stored in a vector
    return lengths;
}