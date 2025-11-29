#include<iostream>
#include<vector>
using namespace std;
int main(int argc, char const *argv[])
{
    int t;
    cin>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a<b){
            cout<<"-1"<<endl;
            continue;
        }
        if(a==b){
            cout<<"0"<<endl;
           continue;
        }
        int count=0;
        vector<long long> ops;
        while(count<=100 && a!=b){
            if(a<=b){
                long long diff = a ^ b;
                if (diff <= a) {
                ops.push_back(diff);
            }
        } else{
            for(int i=0;i<=63;i++){
                long long x = 1LL << i;
                if (x > a) continue; 
                int bit1=(a>>i)&1;
                int bit2=(b>>i)&1;
                if(bit1!=bit2){
                    ops.push_back(x);
                    a=a^x;
            }
        }
        }
        count++;
    }
    if(a!=b){
        cout<<"-1"<<endl;
    }else {
        cout << ops.size() << endl;
        for (auto x : ops) cout << x << " ";
        cout << endl;
    }
}
    return 0;

}