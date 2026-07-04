#include <iostream>
using namespace std;
string concatentedstring(str1,str2){
    return str1+str2;
}
int main(){
    string s1,s2;
    cout<<"Enter first string"<<endl;
    cin>>s1;
    cout<<"Enter second string"<<endl;
    cin>>s2;
    string s=concatentedstring(s1,s2);
    cout<<s<<endl;
}
