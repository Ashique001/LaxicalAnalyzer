#include <string>
using namespace std;

// Function to check if a token is a valid identifier
bool isIdentifier(string token) {
    int len = token.length();
    if (len == 0) {
        return false;
    }

    // Must start with an alphabet (a-z, A-Z) or underscore (_)
    char first = token[0];
    if (!((first >= 'a' && first <= 'z') ||
          (first >= 'A' && first <= 'Z') ||
          first == '_')) {
        return false;
    }

    // Remaining characters can be alphabets, digits, or underscores
    for (int i = 1; i < len; i++) {
        char ch = token[i];
        if (!((ch >= 'a' && ch <= 'z') ||
              (ch >= 'A' && ch <= 'Z') ||
              (ch >= '0' && ch <= '9') ||
              ch == '_')) {
            return false;
        }
    }

    return true;
}

