#include <iostream>
using namespace std;

int main() {
    int a = 15, b = 20;
    int c[] = {10, 23, 24, 50, 20};
    bool foundA = false, foundB = false;

    for(int i = 0; i < 5; i++) {
        if(c[i] == a)
            foundA = true;

        if(c[i] == b)
            foundB = true;
    }

    if(!foundA && foundB)
        cout << "True";
    else
        cout << "False";

    return 0;
}