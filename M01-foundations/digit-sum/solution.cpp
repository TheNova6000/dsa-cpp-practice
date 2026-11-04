#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
    long long loops;
    cin >> loops;
    cin.ignore();
    for(int i =0; i < loops;i++){
        long long  sum= 0;
        string numbers;
        getline(cin, numbers);
        for(char i:numbers){
            sum += i - '0';
        }
        cout << sum << endl;
    }
    
    return 0;
}
