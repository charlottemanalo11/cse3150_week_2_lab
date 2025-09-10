#include <iostream>
#include <string>
#include "parser.h"

int main() {
    std::string fullName, email;

    std::cout << "Enter your full name: ";
    std::getline(std::cin, fullName);

    std::cout << "Enter your email: ";
    std::getline(std::cin, email);

    // Dynamic memory allocation
    std::string* firstName = new std::string;
    std::string* lastName = new std::string;

    // Parse name
    StringUtils::parseName(fullName, firstName, lastName);

    // Get username
    std::string username = StringUtils::getUsername(email);

    // Output
    std::cout << "First Name: " << *firstName << std::endl;
    std::cout << "Last Name: " << *lastName << std::endl;
    std::cout << "Username: " << username << std::endl;

    // Clean up
    delete firstName;
    delete lastName;

    return 0;
}

