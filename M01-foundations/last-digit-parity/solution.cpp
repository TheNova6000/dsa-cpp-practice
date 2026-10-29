#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    int num = n < 0? -n % 10:  n%10;
    cout << (num) << ' ' << (num % 2 == 1 ? "odd" : "even") << '\n';
    return 0;
}
