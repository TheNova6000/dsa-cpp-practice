#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long n;
    cin >> n;

    int count = 0;
    vector<long long> arr(n);

    for(long long i = 0; i < n; i++) {
        long long number;
        cin >> number;

        if(i == 0 || number != arr[count - 1]) {
            arr[count] = number;
            count++;
        }
    }

    cout << count << endl;

    for(int k = 0; k < count; k++) {
        cout << arr[k] << " ";
    }

    return 0;
}