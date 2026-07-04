//given a number print each digit separetely e.g.12345 coutput--5,4,3,2,1 
#include <iostream>
using namespace std;
int main(){
int u;
cout<<"Enter values:"<<endl;
cin>>u;
while(u>0){
    int num = u%10;
    u=u/10;
    cout<<num<<endl;
}

}