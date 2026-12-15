#include <iostream>
using namespace std;

int main() {
    int i, j;
    for (i = 1; i <= 5; i++) {
        for (j = 1; j <= 5; j++) {
            if (j >= i) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl; // Moves to the next line after each row
    }
    return 0;
}
