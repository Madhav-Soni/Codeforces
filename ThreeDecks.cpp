#include<iostream>
using namespace std;
int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    while(n--){
        int a,b,c;
        cin>>a>>b>>c;
       
    while(a!=b){
        c--;
        a++;
    }
    while(a<c){
        c-=2;
        a++;
        b++;
    }
    
    if(a!=c){
        cout<<"NO"<<endl;
    }else{
        cout<<"YES"<<endl;
    }
}
return 0;
}
