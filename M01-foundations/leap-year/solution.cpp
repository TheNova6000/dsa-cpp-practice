#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
    long long numbers;
    cin >> numbers;
    for(long long i =0; i < numbers; i++){
        long long a;
        cin >> a;
        cout << ((a % 400 == 0) || (a % 4 == 0 && a % 100 != 0)? "YES": "NO")<<endl;
            
    }
    return 0;
}
