#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
    long long n;
    cin >> n;
    
    for(int i = 0; i < n; i++){
        char space = ' ';
        cout <<  string(n - i - 1, ' ') << string(2*i + 1, '*')<<endl;  
        
    }
    return 0;
}
