
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    long long tick;

    cin >> n >> tick;

    vector<int> arr(n);

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    tick = tick % n;

    for(int j = 0; j < tick; j++) {
        int temp = arr[n-1];

        for(int k = n-1; k > 0; k--) {
            arr[k] = arr[k-1];
        }

        arr[0] = temp;
    }

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
