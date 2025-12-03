#include<iostream>

using namespace std;

int main() {

   int size,sum = 0,count=0;
    cin>>size;
    int arr[size];
    for(int i=0;i<size;i++) {
        cin>>arr[i];
        sum+=arr[i];
    }
    sum = sum / size;
    for(int i=0;i<size;i++) {
        if (sum < arr[i]) {
            count++;
        }
    }
    cout<<count;
    return 0;
}