//write a function that takes an array i/p ans o/p its reverse
// e.g i/p=[2,4,6,7]
// e.g o/p=[7,6,4,2]
#include <iostream>
using namespace std;
void reversearray(int arr[],int n){
    int start=0,end=n-1;
    while(start<end){
    int temp= arr[start];
    arr[start]= arr[end];
    arr[end]= temp;
    start++;
    end--;
    }

}
int main(){
    int arr[]
}