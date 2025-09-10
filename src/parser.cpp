#include "parser.h"
#include <sstream>

namespace StringUtils {

    void parseName(const std::string& fullName, std::string* firstName, std::string* lastName) {
        std::istringstream iss(fullName);
        iss >> *firstName;
        std::string temp;
        while (iss >> temp) {
            *lastName = temp;
        }
    }

    std::string getUsername(const std::string& email) {
        size_t atPos = email.find('@');
        if (atPos != std::string::npos) {
            return email.substr(0, atPos);
        }
        return ""; // Return empty if no '@' found
    }

}
