#include <iostream>
#include <string>
using namespace std;

bool accepts(string input) {
    int nextState[18][2] = {
        {1, 2},
        {1, 1},
        {3, 1},
        {4, 5},
        {6, 7},
        {8, 9},
        {6, 7},
        {10, 9},
        {6, 11},
        {4, 9},
        {12, 13},
        {14, 9},
        {6, 7},
        {15, 7},
        {12, 16},
        {12, 13},
        {17, 7},
        {12, 16}
    };

    bool finalState[18] = {
        false, false, false, false, true, false,
        true, false, true, false, true, false,
        true, true, true, true, true, true
    };

    int state = 0;

    for (char ch : input) {
        if (ch == 'a')
            state = nextState[state][0];
        else if (ch == 'b')
            state = nextState[state][1];
        else
            return false;
    }

    return finalState[state];
}

int main() {
    string input;
    getline(cin, input);

    if (accepts(input))
        cout << "Accepted\n";
    else
        cout << "Rejected\n";

    return 0;
}
