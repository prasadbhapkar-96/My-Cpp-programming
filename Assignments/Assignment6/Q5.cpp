#include <iostream>
using namespace std;

char nextchar(char a)
{
    char next = a + 1;
    return next;
}
int main()
{
    char a, result;
    cout << "Enter a character : ";
    cin >> a;
    result = nextchar(a);
    cout << "Next character : " << result;
    return 0;
}