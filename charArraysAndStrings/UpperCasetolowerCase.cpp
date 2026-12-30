#include <iostream>
#include <cstring>
using namespace std;
void uppertolowerCase(char arr[], int n)
{
    for (int i = 0; i <= n; ++i)
    {
        char ch = arr[i];
        if (ch >= 'a' && 'z' >= ch)
        {
            continue;
        }
        else
        {
            int pos = arr[i];
            arr[i] = pos - 'A' + 'a';
        }
    }
}

int main()
{
    char arr[] = "APPLE";
    uppertolowerCase(arr, strlen(arr));
    cout << arr << endl;
}