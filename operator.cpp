#include <string>
using namespace std;

// Function to check if a character can be an operator
bool isOperator(char ch) {
    if (ch == '+' || ch == '-' || ch == '*' || ch == '/' ||
        ch == '%' || ch == '=' || ch == '<' || ch == '>' ||
        ch == '!' || ch == '&' || ch == '|') {
        return true;
    }
    return false;
}

// Function to check if a 2-character string is a valid double-character operator
bool isDoubleOperator(string op) {
    if (op == "==" || op == "!=" || op == "<=" || op == ">=" ||
        op == "++" || op == "--" || op == "+=" || op == "-=" ||
        op == "*=" || op == "/=" || op == "%=" || op == "<<" ||
        op == ">>" || op == "&&" || op == "||") {
        return true;
    }
    return false;
}

