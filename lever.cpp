#include<iostream>
#include<vector>
using namespace std;

int main(int argc, char const *argv[])
{
    int n;
    cin>>n;
    vector<int> a(n);
    vector<int> b(n);
    bool one=false;
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int count=0;
    while(one){
        for(int i=0;i<n;i++){
            if(a[i]>b[i]){
                a[i]--;
            }else if(a[i]<b[i]){
                a[i]++;
            }
            if(a[i]!=b[i]){
                one=true;
            }
        }
        count++;
        cout<<"count:"<<count<<endl;
         for(int i=0;i<n;i++){
            cout<<a[i]<<" ";
        }
    cout<<endl;
     for(int i=0;i<n;i++){
        cout<<b[i]<<" ";
    }
    cout<<endl<<endl;
    }
    
    return 0;
}

