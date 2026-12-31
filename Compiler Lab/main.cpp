#include <iostream>
#include <string>
using namespace std;

int main() {
    const int N = 18;
    const string name[N] = {"A", "B", "C", "D", "E", "F", "G", "H", "I", "J", "K", "L", "M", "N", "O", "P", "Q", "DEAD"};
    // next[state] = {on 'a', on 'b'}
    const int nextState[N][2] = {
    {17,  1},
    { 2, 17},
    { 3,  4},
    { 5,  6},
    { 7,  8},
    { 5,  6},
    { 9,  8},
    { 5, 10},
    { 3,  8},
    {11, 12},
    {13,  8},
    { 5,  6},
    {14,  6},
    {11, 15},
    {11, 12},
    {16,  6},
    {11, 15},
    {17, 17}
    };
    const bool isFinal[N] = {false, false, false, true, false, true, false, true, false, true, false, true, true, true, true, true, true, false};

    string input;
    cout << "Enter string: ";
    cin >> input;

    int state = 0;  // start state A
    cout << "Path: " << name[state];
    for (char c : input) {
        if (c != 'a' && c != 'b') {
            cout << "\nInvalid symbol: " << c << "\nREJECTED\n";
            return 0;
        }
        state = nextState[state][c - 'a'];
        cout << " -" << c << "-> " << name[state];
    }
    cout << "\n" << (isFinal[state] ? "ACCEPTED" : "REJECTED") << "\n";
    return 0;
}
