#include <iostream>

using namespace std;

int min(int n) {
    if (n < 10)
        return n;
    else {
        int resMain = min(n/10);
        int remainder = n % 10;
        if (remainder < resMain) {
            return remainder;
        }
        else {
            return resMain;
        }

    }
}

int main() {

int number;
    cin>>number;
cout<<min(number)<<endl;

return 0;
}