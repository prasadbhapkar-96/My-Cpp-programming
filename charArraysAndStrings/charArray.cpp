#include <iostream>
#include <cstring>
using namespace std;
int main()
{
    char arr[5] = {'c', 'o', 'd', 'e', '\0'};
    // valid string with \0.
    // string are always terminated with \0.

    cout << arr << endl; // print whole string inside of char array.
    char work[] = "code";
    cout << sizeof(work) << endl;
    char work2[5] = "code";
    char work3[50] = {'c', 'o', 'd', 'e', '\0'};
    cout << work3 << endl;
    char work4[] = {'a', 'b', 'c', 'd', '\0'};
    cout << sizeof(work4);
    cout << strlen(work4) << endl;
}