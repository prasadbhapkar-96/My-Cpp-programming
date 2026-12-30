#include <iostream>
using namespace std;
int main()
{
    int Myarray[4] = {1, 2, 3, 4};
    cout << sizeof(Myarray) << endl;
    cout << Myarray[0] << endl;
    cout << Myarray[1] << endl;
    cout << Myarray[2] << endl;
    cout << Myarray[3] << endl;

    int Myarray2[] = {1, 2, 3, 4};
    cout << sizeof(Myarray2) << endl;

    int Myarray3[5]; // Garbage values
    cout << sizeof(Myarray3) << endl;
    int lenofMyarray3 = sizeof(Myarray3) / sizeof(int);
    cout << lenofMyarray3 << endl;
    cout << Myarray3[0];
    return 0;
}
