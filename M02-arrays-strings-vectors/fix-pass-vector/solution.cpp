#include <iostream>
#include <vector>
using namespace std;

void addGrace(vector<int> &marks, int g) {
    for (int i = 0; i < (int)marks.size(); i++) {
        marks[i] += g;
        if (marks[i] > 100) marks[i] = 100;
    }
}

int main() {
    int n, g;
    cin >> n >> g;
    vector<int> marks(n);
    for (int i = 0; i < n; i++) cin >> marks[i];
    addGrace(marks, g);
    for (int i = 0; i < n; i++) cout << marks[i] << (i + 1 < n ? ' ' : '\n');
    return 0;
}
