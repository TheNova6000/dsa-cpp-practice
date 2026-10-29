#include <iostream>
using namespace std;

int main() {
    long long s;
    cin >> s;
    long long days = s / 86400;
    s %= 86400;
    long long hours = s / 3600;
    s %= 3600;
    
    double min= s / 60;
    double sec=s % 60;
    cout << days << ' ' << hours << ' ' << min << ' ' << sec << '\n';
    return 0;
}
