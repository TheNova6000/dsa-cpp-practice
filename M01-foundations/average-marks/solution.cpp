#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
    long long n;
    cin >> n;
    long long sum =0;
    for(int i = 0; i < n;i++){
        long long num;
        cin>> num;
        sum += num;
    }
    double avg = (double)sum / n;
    cout << avg;
    
    return 0;
}
