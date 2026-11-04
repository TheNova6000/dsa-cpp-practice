#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
    int loops;
    cin>> loops;
    cin.ignore();
    for(int i=0; i < loops; i++){
        string numbers;
        getline(cin, numbers);
        string output;
        for(size_t j=0; j < numbers.length(); j++ ){
            char digit = numbers[numbers.length() - j -1];
            if(!output.empty() || (digit != '0')){
                output += digit;
            }
        }
        cout << output<<endl;
        
    }

    return 0;
}
