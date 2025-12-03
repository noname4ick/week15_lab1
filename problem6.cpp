#include<iostream>

using namespace std;

bool isPalindrome(string line) {
    int len = line.length();
    for (int i = 0; i < len/2; i++) {
        if (line[i] != line[len-1-i]) {
            return false;
        }
    }
    return true;
}

int main() {

    string line;
    getline(cin,line);
    if (isPalindrome(line))
        cout << "Palindrome" << endl;
    else
        cout << "Not Palindrome" << endl;
    return 0;
}