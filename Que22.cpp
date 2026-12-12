#include <iostream>
using namespace std;

int main() {
    string s;

    while(true) {
        cout << "Enter something: ";
        cin >> s;

        if(s == "stop")
            break;
    }

    cout << "Program stopped";
    return 0;
}