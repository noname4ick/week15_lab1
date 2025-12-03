#include<iostream>

using namespace std;

bool is_vowels(char c) {
    if (c >= 'A' && c <= 'Z') {
        c = (char)(c - 'A');
    }
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'u') {
        return true;
    }
    return false;
}

int main() {

    int count = 0,i=0;
    string line;
    getline(cin,line);
    line[line.length()-1] = '\0';
    while (line[i] != '\0') {
        if (is_vowels(line[i])) {
            count++;
        }
        i++;
    }

    cout << count << endl;
    return 0;
}