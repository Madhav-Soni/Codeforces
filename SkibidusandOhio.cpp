#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int t;
    cin>>t;
    for(int j=0;j<t;j++){
    string s;
    cin>>s;
    int count=0;
    bool check=false;
    for(int i=0;i<s.size()-1;i++){
        if(s[i]==s[i+1]){
            check=true;
            count=i+1;
        }
    }
    if(!check){
        cout<<s.size()<<endl;
    }else{
        cout<<(s.size()-count)<<endl;
    }
}
    return 0;
}
