#include <iostream>
using namespace std;

int main() {
    int a[] = {10, 20, 10, 30, 10, 40};
    int n = 10, count = 0;

    for(int i = 0; i < 6; i++) {
        if(a[i] == n) {
            count++;
        }
    }

    cout << "Count = " << count;
    return 0;
}