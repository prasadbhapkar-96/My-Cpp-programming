//Inverse star pattern for n=4.

#include <iostream>
using namespace std;
int main()
{
    for (int i = 4; i >= 1; --i)
    {
        for (int j = 1; j <= i; ++j)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
    return 0;
}

/*#include <iostream>
using namespace std;
int main(){

int n;
cout<<"Enter n : ";
cin>>n;
for(int i=1;i<=n;++i){
    for(int j=1;j<=n-i+1;++j){
    cout<<"*";
    }
    cout<<endl;
    }
    return 0;
}
*/