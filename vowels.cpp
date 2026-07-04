//count vowels

#include <iostream>
#include <string>
using namespace std;
int main(){
    string str="hi how are you!";
    int count=0;

    for(int i=0; i<str.length();i++){
        if(str[i]=='a'||str[i] =='e'||str[i]=='i'|| str[i]=='o'||str[i]=='u'){
            cout<<str[i]<<endl;
        count++;
    }
    
    }
    cout <<"number of vowels is:" <<endl;
}
