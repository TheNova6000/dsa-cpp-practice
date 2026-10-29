#include <iostream>
#include <string>
using namespace std;

int main() {
    long long n;
    cin >> n;
    cin.ignore();
    
    for (int i = 0; i < n; i++) {
        string name;
        getline(cin, name);
        cout << "Hello, " << name << "!\n";
    }
    return 0;
}
