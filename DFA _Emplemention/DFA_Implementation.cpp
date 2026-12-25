#include <iostream>
#include <string>
using namespace std;

int main() {
    string input = "babaabbbaa";


    string table[25] = {
        "-B", "C-", "DE", "FG", "HI", "FG", "JK", "LM", "DI", "NO",
        "PK", "FG", "QR", "FG", "SG", "FG", "TU", "VR", "NO", "FG",
        "WX", "FG", "TU", "YR", "NO"
    };
    string finals = "DFHJLNOPQSTUVWY";

    char state = 'A';
    for (char c : input) {
        int row = state - 'A';
        int col = (c == 'a') ? 0 : 1;
        char next = table[row][col];

        cout << state << " --" << c << "--> " << next << endl;

        if (next == '-') {
            cout << "REJECTED" << endl;
            return 0;
        }
        state = next;
    }


        bool isFinal = false;

for (char f : finals) {
    if (f == state) {
        isFinal = true;
    }
}

if (isFinal)
    cout << "ACCEPTED" << endl;
else
    cout << "REJECTED" << endl;

    return 0;
}
