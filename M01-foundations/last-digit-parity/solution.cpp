#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    
    cout << (n > 0? n:-n) % 10 << ' ' << ((n > 0? n:-n) % 2 == 1 ? "odd" : "even") << '\n';
    return 0;
}
