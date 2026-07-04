#include <iostream>
using namespace std;
int main (){
    int arr[]={21,7,2,45,69};
    int n = sizeof(arr)/sizeof(arr[0]);
int smallest = arr[0];
int largest = arr[0];
for(int i=1; i<n; i++){
    if(arr[i]<smallest){
        smallest = arr[i];
    }
    if(arr[i]>largest){
        largest = arr[i];
    }
}
cout<<"Smallest element ="<<smallest <<endl;
cout<<"largest elment="<<largest << endl;
}