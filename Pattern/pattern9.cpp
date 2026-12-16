
#include <iostream>
using namespace std;

class Solution {
public:
    void pattern3(int n) {
        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= i; j++) {
                cout << i;
            }
            cout << endl;
        }
    }
};

int main() {
    Solution obj;
    int n;
    
    cin >> n;
    obj.pattern3(n);

    return 0;
}
