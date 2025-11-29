#include<iostream>
using namespace std;

int main(int argc, char const *argv[])
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int count=0;
        int x=n/15;
        int rem=n%15;
        count=(x*3);
        if(rem<3){
            count+=(rem+1);
        }else{
            count+=3;
        }
        cout<<count<<endl;
   }
    return 0;
}
