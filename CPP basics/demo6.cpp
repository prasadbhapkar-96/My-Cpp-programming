#include <iostream>
using namespace std;
int main()
{
    int num1, num2;
    cout << "Enter num1 : ";
    cin >> num1;
    cout << "Enter num2 : ";
    cin >> num2;
    char operation;
    cout << "Enter your choice : ";
    cin >> operation;
    switch (operation)
    {
    case '+':
        cout << "a + b = " << num1 + num2;
        break;
    case '-':
        cout << "a - b = " << num1 - num2;
        break;
    case '*':
        cout << "a * b = " << num1 * num2;
        break;
    case '/':
        cout << "a / b = " << num1 / num2;
        break;
    default:
        cout << "Invalid choice";
        break;
    }
}