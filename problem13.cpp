#include <iostream>

using namespace std;

int secondLarges(const int* arr, int size) {
    int max = *arr;
    int secondMax = *arr;
    for (int i=1; i<size; i++) {
        if (*arr > max) {
            max = *arr;
        }
        arr++;
    }
    for (int i=1; i<size; i++) {
        if
    }
    return secondMax;
}

int main() {

    int size;
    cin>>size;
    cout<<" elements: ";
    int src[size];
    for (int i=0; i<size; i++) {
        cin>>src[i];
    }
    cout<<secondLarges(src, size);
    return 0;
}