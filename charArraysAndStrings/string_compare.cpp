#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str1 = "cat";
    string str2 = "dog";
    string str3 = "cat";
    cout << (str1 > str2) << endl;  // false
    cout << (str1 == str3) << endl; // true
    cout << (str1 < str2) << endl;  // true
    return 0;
}