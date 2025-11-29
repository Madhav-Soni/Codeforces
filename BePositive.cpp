#include<iostream>
#include<vector>
using namespace std;
int main(int argc, char const *argv[])
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        int zero=0,neg=0,count=0;
        for(int i=0;i<n;i++){
            if(a[i]==0){
                zero++;
            }
            else if(a[i]<0){
                neg++;
                if(neg==2){
                    neg=0;
                }
            }
        }
        if(neg!=0){
            count+=2;
        }
        while(zero){
            count++;
            zero--;
        }
        cout<<count<<endl;
    }
    return 0;
}
