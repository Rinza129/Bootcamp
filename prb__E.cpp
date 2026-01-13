#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin>>n;

    map<long long,int>mp;

    for(int i=0;i<n;i++){
        long long a,b;
        cin>>a>>b;
        mp[a]++;
        mp[b]--;
    }
    long num=0,mx=0;
    for(auto[t,c]:mp){
        num+=c;
        mx=max(mx,num);
    }
    cout<<mx<<endl;
}

int main(){
    solve();
}
