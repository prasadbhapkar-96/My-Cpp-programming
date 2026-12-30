#include <iostream>
using namespace std;
int main()
{
    long long prod, num;
    cout << "Enter the number : ";
    cin >> num;
    prod = 1;
    while (num != 1)
    {
        if (num == 0)
        {
            break;
        }
        if (num < 0){
            cout<< "The factorials are not defined for Negative numbers..." << endl;
            break;
        }   
        
        else
        {
            prod = prod * num;
            --num;
        }
    }    
    if(num>=0){
        cout << "Factorial of number is : " << prod;
    }
    return 0;
}