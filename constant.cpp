#include <string>
using namespace std;

// Function to check if a token is an integer constant
bool isInteger(string token) {
    int len = token.length();
    if (len == 0) {
        return false;
    }

    for (int i = 0; i < len; i++) {
        if (token[i] < '0' || token[i] > '9') {
            return false;
        }
    }

    return true;
}

// Function to check if a token is a floating-point constant
bool isFloat(string token) {
    int len = token.length();
    if (len == 0) {
        return false;
    }

    int dotCount = 0;
    int digitCount = 0;

    for (int i = 0; i < len; i++) {
        if (token[i] >= '0' && token[i] <= '9') {
            digitCount++;
        } else if (token[i] == '.') {
            dotCount++;
        } else {
            return false;
        }
    }

    // Must have exactly one decimal point and at least one digit
    if (dotCount == 1 && digitCount > 0) {
        return true;
    }

    return false;
}

