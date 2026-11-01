#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    long long num;
    cin >> num;
    cin.ignore();
    long long sum = 0;
    for(int i=0;i < num; i++){
        long long n;
        cin >> n;
        sum += n;
    }
    cout << fixed << setprecision(2)<< (double)sum / num << endl;
    return 0;
}
