#include<iostream>
using namespace std;
int main(){
    int arr[8];
    for(int i=0;i<8;i++){
        arr[i]=(i+1)*2;
    }
    cout<<"Array element are:<<";
    for (int i=0;i<8;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}