#include <iostream>
using namespace std;
int main(){
    int highest=0;
    int arr[5]={1,2,5,4,9};
    for(int i=0; i<5;i++){
        if(arr[i]>highest){
            highest=arr[i];
        }
    }
    cout<<highest;
}
