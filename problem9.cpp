#include <iostream>

using namespace std;

int main() {

    int integer;
    int zero_count = 0, neg_count =0, pos_count = 0;
    //stops when it doesn't read integer for example char
    while (cin>>integer) {
        vector<int> arr;
        arr.push_back(integer);
        if (integer == 0) {
            zero_count++;
        }
        if (integer < 0) {
            neg_count++;
        }
        if (integer > 0) {
            pos_count++;
        }
    }
    cout<<"Positive = "<<pos_count<<endl;
    cout<<"Negative = "<<neg_count<<endl;
    cout<<"Zero = "<<zero_count<<endl;

    return 0;
}