#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str = "Prasad Bhapkar";
    string str2 = "I love coding in c++ & c++.I dont like java.";
    cout << str.length() << endl;
    cout << str.at(2) << endl;
    cout << str.substr(4, 4) << endl;
    cout << str2.find("c++") << endl;     // first occurence.
    cout << str2.find("c++", 20) << endl; // 2nd occurence.
    int idx = str2.find("Python");
    cout << idx << endl;

    return 0;
}