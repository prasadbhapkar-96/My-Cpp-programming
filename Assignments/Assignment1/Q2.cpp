// Total bill of customer with 18% GST.

#include <iostream>
using namespace std;
int main()
{
    float Pencil, Pen, Eraser, Bill;
    cout << "Enter the price of pencil : ";
    cin >> Pencil;
    cout << "Enter the price of pen : ";
    cin >> Pen;
    cout << "Enter the price of eraser : ";
    cin >> Eraser;
    Bill = (Pencil + Pen + Eraser) + (Pencil + Pen + Eraser) * 18 / 100;
    cout << "Heres is Your Bill! : " << Bill;
    return 0;
}