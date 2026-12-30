// To calculate the Area of the Circle

#include <iostream>
#define PI 3.14
using namespace std;

int main()
{
    float r, area;
    cout << "Enter the Value of Radius : ";
    cin >> r;
    area = PI * r * r;
    cout << "The area of circle is : " << area;
    return 0;
}