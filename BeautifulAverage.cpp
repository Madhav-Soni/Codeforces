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
        vector<int> arr(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            maxi=max(arr[i],maxi);
        }
        cout<<maxi<<endl;
    }
    
    return 0;
}
