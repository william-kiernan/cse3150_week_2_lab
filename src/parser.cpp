#include <iostream>
#include "parser.h"

using std::string;

namespace StringUtils {

    void parseName(const string &fullName, string *firstName, string* lastName) {
        size_t pos = fullName.find(' ');
        if (pos == string::npos) {
            
            *firstName = fullName;
            *lastName  = "";
        } else {
            *firstName = fullName.substr(0, pos);
            *lastName  = fullName.substr(pos + 1);
        }
    }

    string getUsername(const string &email) {
        size_t pos = email.find('@');
        if (pos == string::npos) {
            
            return email;
        }
        return email.substr(0, pos);
    }

}

