#include <iostream>
#include <map>
using namespace std;
int main(){
    map<int,string> mp={{1,"Hii"},{2,"Hello"},{3,"Whatsup"}};
     
    for(auto p : mp){
        cout<<p.first<<"-"<<p.second<<endl;
    }
}