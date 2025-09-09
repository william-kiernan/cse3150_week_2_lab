#include <iostream>
#include <string>
#include "parser.h"

using std::cout, std::cin, std::string, std::endl, std::getline;
using StringUtils::parseName;
using StringUtils::getUsername;

int main() {
    string name;
    string email;

    
    getline(cin, name);
    getline(cin, email);

    string* firstName = new string;
    string* lastName  = new string;

    parseName(name, firstName, lastName);
    string username = getUsername(email);

    cout << "First Name: " << *firstName << endl;
    cout << "Last Name: "  << *lastName  << endl;
    cout << "Username: "   << username   << endl;

    delete firstName;
    delete lastName;
    return 0;
}
