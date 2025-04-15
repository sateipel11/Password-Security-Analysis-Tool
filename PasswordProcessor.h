//
// Created by allietiv on 4/15/2025.
//

#ifndef PASSWORD_PROCESSOR_H
#define PASSWORD_PROCESSOR_H

#include <vector>
#include <string>

class PasswordProcessor {
public:
    static std::vector<int> getPasswordLengths(const std::string& filename);
};

#endif

