#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int x, maxNum;

    cin >> x; 

    for (int i = 1; i < n; i++) {
        cin >> maxNum;
        if (maxNum > x ) {
            x = maxNum;
        }
    }

    cout << maxNum << endl;

    return 0;
}
