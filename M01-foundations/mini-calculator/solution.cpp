#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
    long long loops;
    cin >> loops;
    for(int i =0; i < loops;i++){
        long long a , b;
        string op;
        cin >> a >> op >> b;
        if(op == "+"){
            cout << a + b<<endl;
        }if(op == "-"){
            cout << a - b<<endl;
        }if(op == "*"){
            cout << a * b<<endl;
        }if(op == "%"){
            if(b != 0 ){
                cout << a % b <<endl;
            }else{
                cout << "error"<<endl;
            }
        }
        
        if(op == "/"){
            if(b != 0 ){
                cout << a / b<<endl;
            }else{
                cout << "error"<<endl;
            }
        }}
    return 0;
}
