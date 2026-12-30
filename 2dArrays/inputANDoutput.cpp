#include <iostream>
using namespace std;
int main()
{
    int arr[4][3];
    int n = 4, m = 3;
    for (int r = 0; r < n; ++r)
    {
        for (int c = 0; c < m; ++c)
        {
            cout << "Enter Element for " << r << " row And " << c << " column : ";
            cin >> arr[r][c];
        }

    }
    for(int r=0;r<n;++r){
        for (int c = 0; c < m; ++c)
            {
               cout << arr[r][c];
             }
        cout<<endl;
            }
}