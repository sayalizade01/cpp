#include <iostream>
using namespace std;
int main(){
    int rows=4,cols=4;
    char arr[4][4];
    for(int i=0; i<rows; i++){
        for(int j=0;j < cols; j++){
            if(j<=i)
            arr[i][j]='1'+ (j*1);
        else
            arr[i][j]=' ';
        }
    }
    for(int i=0; i < rows; i++){
        for(int j=0; j < cols; j++){
            cout<<arr[i][j]<<" ";

        }
        cout<<endl;
    }
    return 0;
}