#include<iostream>
using namespace std;

void Subarrays(int *arr,int n){
    for(int start=0;start<n;++start){
        for(int end=start;end<n; ++end ){
            // cout<<"("<<start<<","<<end<<")"<<" ";
            for(int i=start;i<=end;++i){ //tc n^3
                cout<<arr[i]<<" ";
            }
            cout<<","<<" ";
        }
        cout<<endl;
    }
}
int main(){
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(int);
    Subarrays(arr,n);


}