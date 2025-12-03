#include<iostream>
#include <valarray>

using namespace std;


int main() {

   int size,sum = 0,count=0;
    cin>>size;
    int arr[size];
    for(int i=0;i<size;i++) {
        cin>>arr[i];
    }
    //shifting happens here
    int last_element = arr[size-1];
    for (int i = size-1; i > 0; i--) {
            arr[i] = arr[i-1];
    }
    arr[0] = last_element;

    for(int i=0;i<size;i++) {
        cout<<arr[i]<<" ";
    }
    return 0;
}