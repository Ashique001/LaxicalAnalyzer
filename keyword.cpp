#include <string>
using namespace std;

// Function to check if a token is a keyword
bool isKeyword(string token) {
    if (token == "int" || token == "float" || token == "double" ||
        token == "char" || token == "void" || token == "if" ||
        token == "else" || token == "while" || token == "for" ||
        token == "return" || token == "do" || token == "break" ||
        token == "continue" || token == "class" || token == "public" ||
        token == "private") {
        return true;
    }
    return false;
}

