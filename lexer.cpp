#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Declarations of external functions implemented in other .cpp files
bool isKeyword(string token);
bool isIdentifier(string token);
bool isOperator(char ch);
bool isDoubleOperator(string op);
bool isInteger(string token);
bool isFloat(string token);

// Helper function to print token with exact aligned columns
static void printToken(int serial, string tokenType, string token) {
    cout << serial;
    if (serial < 10) {
        cout << "       ";
    } else {
        cout << "      ";
    }

    cout << tokenType;
    int spaces = 20 - (int)tokenType.length();
    if (spaces < 1) {
        spaces = 1;
    }
    for (int k = 0; k < spaces; k++) {
        cout << " ";
    }
    cout << token << "\n";
}

// Main Lexical Analyzer function
void lexicalAnalyzer() {
    ifstream file("input.txt");

    if (!file.is_open()) {
        cout << "File not found!" << endl;
        return;
    }

    string line;
    int lineNo = 0;

    while (getline(file, line)) {
        lineNo++;
        int serial = 1;
        int i = 0;
        int n = line.length();

        cout << "Line No: " << lineNo << "\n";

        while (i < n) {
            // Skip spaces, tabs, and carriage return
            if (line[i] == ' ' || line[i] == '\t' || line[i] == '\r') {
                i++;
                continue;
            }

            // String literals
            if (line[i] == '"') {
                string token = "";
                token += line[i];
                i++;
                while (i < n && line[i] != '"') {
                    token += line[i];
                    i++;
                }
                if (i < n && line[i] == '"') {
                    token += line[i];
                    i++;
                }
                printToken(serial++, "String Literal", token);
                continue;
            }

            // Keyword or Identifier (starts with alphabet or underscore)
            if ((line[i] >= 'a' && line[i] <= 'z') ||
                (line[i] >= 'A' && line[i] <= 'Z') ||
                line[i] == '_') {

                string token = "";
                while (i < n && ((line[i] >= 'a' && line[i] <= 'z') ||
                                 (line[i] >= 'A' && line[i] <= 'Z') ||
                                 (line[i] >= '0' && line[i] <= '9') ||
                                 line[i] == '_')) {
                    token += line[i];
                    i++;
                }

                if (isKeyword(token)) {
                    printToken(serial++, "Keyword", token);
                } else if (isIdentifier(token)) {
                    printToken(serial++, "Identifier", token);
                }
                continue;
            }

            // Integer or Float Constant (starts with digit)
            if (line[i] >= '0' && line[i] <= '9') {
                string token = "";
                while (i < n && ((line[i] >= '0' && line[i] <= '9') || line[i] == '.')) {
                    token += line[i];
                    i++;
                }

                if (isFloat(token)) {
                    printToken(serial++, "Float Constant", token);
                } else if (isInteger(token)) {
                    printToken(serial++, "Integer Constant", token);
                }
                continue;
            }

            // Operators (Single or Double character)
            if (isOperator(line[i])) {
                if (i + 1 < n) {
                    string twoChar = "";
                    twoChar += line[i];
                    twoChar += line[i + 1];
                    if (isDoubleOperator(twoChar)) {
                        printToken(serial++, "Operator", twoChar);
                        i += 2;
                        continue;
                    }
                }
                string singleOp = "";
                singleOp += line[i];
                printToken(serial++, "Operator", singleOp);
                i++;
                continue;
            }

            // Parentheses
            if (line[i] == '(' || line[i] == ')') {
                string token = "";
                token += line[i];
                printToken(serial++, "Parenthesis", token);
                i++;
                continue;
            }

            // Braces
            if (line[i] == '{' || line[i] == '}') {
                string token = "";
                token += line[i];
                printToken(serial++, "Brace", token);
                i++;
                continue;
            }

            // Square Brackets
            if (line[i] == '[' || line[i] == ']') {
                string token = "";
                token += line[i];
                printToken(serial++, "Square Bracket", token);
                i++;
                continue;
            }

            // Separators
            if (line[i] == ';' || line[i] == ',') {
                string token = "";
                token += line[i];
                printToken(serial++, "Separator", token);
                i++;
                continue;
            }

            // Unrecognized character: advance to avoid infinite loop
            i++;
        }

        // Blank line after each source-code line
        cout << "\n";
    }

    file.close();
}

