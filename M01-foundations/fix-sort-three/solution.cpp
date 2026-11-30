#include <iostream>
using namespace std;

void swapValues(int&a, int&b) {
    int t = a;
    a = b;
    b = t;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x, y, z;
        cin >> x >> y >> z;
        if (x > y) swapValues(x, y);
        if (y > z) swapValues(y, z);
        if (x > y) swapValues(x, y);
        cout << x << ' ' << y << ' ' << z << '\n';
    }
    return 0;
}
