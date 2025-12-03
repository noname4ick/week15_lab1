#include<iostream>

using namespace std;

int DigitCount(int number,int digit) {
    if(number==0) {
        return 0;
    }if ((number%10) == digit) {
        return DigitCount(number/10,digit)+1;
        }
        return DigitCount(number/10,digit);
}


int main() {

    int number,digit;
    cin>>number>>digit;
    cout<<DigitCount(number,digit);


    return 0;
}