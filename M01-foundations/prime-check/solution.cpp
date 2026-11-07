#include <iostream>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
    long long loops;
    cin >> loops;
    cin.ignore();
    
    for(long long i=0;i<loops ;i++){
        long long n;
        cin >> n;
        bool prime = true;
        
        if(n <=1){
            cout << "NO"<<endl;
            prime = false;
            continue;
        }else if (n == 2){
            cout << "YES"<<endl;
            continue;
        }else if(n % 2 ==0){
            cout << "NO"<<endl;
            prime = false;
            continue;
        }
        
        long long j = 3;
        while(j*j <= n){
           if(n%j == 0){
               cout << "NO"<<endl;
               prime = false;
                break;}
           j +=2;
        }
        if(prime){
            cout << "YES"<<endl;
        }}
    return 0;
}
