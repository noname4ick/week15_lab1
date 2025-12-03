#include <iostream>

using namespace std;

int main() {

    int n,value;
    cin>>n;
    vector<int> arr;
    for (int i=0; i<n; i++) {
        cin>>value;
        arr.push_back(value);
    }
    for (int i=n-1; i>=0; i--) {
        cout<<arr[i]<<" ";
    }
    return 0;
}