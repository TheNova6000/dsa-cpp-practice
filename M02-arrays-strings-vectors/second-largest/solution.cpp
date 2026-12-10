#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Read the input, solve the problem, print the answer.
    int n;
    cin >> n;
    
    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin>> arr[i];
    }
        int largest = arr[0];
        int second = INT_MIN;
        
    for(int j = 1; j <n ; j++){
        if(!(largest >= arr[j])){
            second = largest;
            largest = arr[j];
        }else if(largest != arr[j] && second < arr[j]){
            second = arr[j];
        }
    }
    
    if(second != INT_MIN){
        cout << second;
    }else{
    cout << "NONE";
    }

    return 0;
}
