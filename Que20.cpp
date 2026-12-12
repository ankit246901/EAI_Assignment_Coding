#include <iostream>
using namespace std;

int main() {
    int password, correct = 1234;

    for(int i = 1; i <= 3; i++) {
        cout << "Enter password: ";
        cin >> password;

        if(password == correct) {
            cout << "Correct Password";
            return 0;
        }
    }

    cout << "Maximum attempts reached";
    return 0;
}