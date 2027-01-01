#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    cout << "Enter a String : ";
    getline(cin, str);
    cout << "You entered : " << str << endl;
    cout << str[0]
         << str[1]
         << str[2]
         << str[3] << endl;
    return 0;
}