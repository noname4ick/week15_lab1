#include<iostream>

using namespace std;

int countEven(const int arr[][100],int n, int m) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] % 2 == 0 ) {
                count++;
            }
        }
    }
    return count;
}

int main() {

    int n = 5, m = 3;
    int arr[5][100] = {
        1 , 2, 3,
        6, 7, 8,
        10, 11, 12,
        12, 13, 14,
        14, 15, 16
    };
    cout<<countEven(arr,n,m);
    return 0;
}