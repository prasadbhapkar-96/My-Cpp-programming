#include<iostream>
using namespace std;

void function(int mat[][4]){
    cout<<"eh?"<<endl;
}


int main(){
    int mat[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};
    cout<<mat<<" = "<<&mat[0][0]<<endl;
    cout<<mat+1<<" != "<<&mat[0][1]<<endl;
    cout<<mat+1<<" = "<<&mat[1][0]<<endl;
    function(mat);
    cout<<*(mat)<<endl;
    cout<<*(*(mat)+1)<<endl;
}