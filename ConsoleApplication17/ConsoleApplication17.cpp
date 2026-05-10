#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    string text, word;
    int n;

    getline(cin, text);
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> word;

        int ind = text.find(word);
        while (ind != -1) {
            text.replace(ind, word.length(), string(word.length(), 'X'));
            ind = text.find(word, ind);
        }
    }

    cout << text;
}