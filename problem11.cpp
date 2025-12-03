#include <iostream>

using namespace std;

void reverseCStr(char* str) {

    char *start = str;
    while (*str != '\0') {
        str++;
    }
    char *end = str-1;
    while (start < end) {
        char temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main() {

    string str;
    getline(cin, str);
    reverseCStr(&str[0]);
    cout << str << endl;
    return 0;
}