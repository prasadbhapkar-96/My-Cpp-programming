#include <iostream>
#include <cstring>
using namespace std;
bool palindrome(char str[], int n)
{
    int st = 0, end = n - 1;
    bool isPalindrome = true;
    while (st < end)
    {
        if (str[st] != str[end])
        {
            isPalindrome = false;
        }

        st++;
        end--;
    }
    return isPalindrome;
}

int main()
{
    char str[50];
    cout << "Enter a string : ";
    cin >> str;
    if (palindrome(str, strlen(str)))
    {
        cout << "String is Palindrome!" << endl;
    }
    else
    {
        cout << "String is not Palindrome!" << endl;
    }
}