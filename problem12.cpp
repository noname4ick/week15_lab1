#include <iostream>

using namespace std;

void copyArray(int* src, int* dst, int size) {
    for (int i=0; i<size; i++) {
        *dst++ = *src++;
    }
}

int main() {

    int size;
    cin>>size;
    cout<<" elements: ";
    int src[size];
    int dest[size];
    for (int i=0; i<size; i++) {
        cin>>src[i];
    }
    copyArray(src, dest, size);
    cout << "dest array containts: ";
    for (int i=0; i<size; i++) {
        cout<<dest[i]<<" ";
    }
    return 0;
}