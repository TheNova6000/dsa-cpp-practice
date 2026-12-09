#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<long long> t(n);
    for (int i = 0; i < n; i++) cin >> t[i];
    int best = t[0];
    for (int i = 0; i < n; i++)
        if (t[i] > best) best = t[i];
    cout << best << '\n';
    return 0;
}
