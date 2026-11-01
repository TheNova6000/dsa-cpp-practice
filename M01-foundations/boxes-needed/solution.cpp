#include <iostream>
using namespace std;

int main(){
    long long a,b;
    cin >> a >> b;

    long long ans = a / b + (a % b != 0);

    cout << ans;

    return 0;
}