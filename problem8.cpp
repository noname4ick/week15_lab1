#include<iostream>

using namespace std;

int sumOfColumn(const int arr[][3],int row,int column) {
    int sum = 0;
        for (int j = 0; j < row; j++) {
            sum=sum+arr[j][column];
        }

    return sum;
}

int main() {

    int n = 5, m = 3;
    int arr[5][3] = {
        1 , 2, 3,
        6, 7, 8,
        10, 11, 12,
        12, 13, 14,
        14, 15, 16
    };
    for (int i = 0; i < m; i++) {
        cout<<sumOfColumn(arr,n,i)<<endl;
    }
    return 0;
}