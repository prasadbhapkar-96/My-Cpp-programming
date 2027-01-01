#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    // copying string.
    char str1[50];
    strcpy(str1, "hello");
    cout << str1 << endl;
    char str2[50] = "world";

    // Concatening string.
    strcpy(str1, str2);
    cout << str1 << endl;
    strcat(str1, str2);
    cout << str1 << endl;

    // string comparement
    char str3[50] = "abc";
    char str4[50] = "abc";
    cout << strcmp(str3, str1) << endl;
    return 0;
}