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
        int point=0;
        vector<int> arr(n);
        vector<int> even;
        vector<int> odd;
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        for(int i=0;i<n;i++){
            if(arr[i]%2==0){
                even.push_back(arr[i]);
            }
            else{
                odd.push_back(arr[i]);
            }
        }
        int z=0;
        int y=0;
        for(int i=0;i<n;i++){
            if(z<even.size() && (i%2==0 || y>=odd.size())){
                arr[i]=even[z];
                z++;
            }else if(y<odd.size() && (i%2!=0 || z>=even.size())){
                arr[i]=odd[y];
                y++;
            }
        }
        for(int i=0;i<n;i++){
            if(i==0 && arr[i]%2==0){
                arr[i]=1;
                point++;
            }
            else if((arr[i-1]+arr[i])%2==0){
                arr[i]=1;
                point++;
            }else{
                arr[i]+=arr[i-1];
            }
        }
        cout<<point<<endl;  
    }
    
    return 0;
}
