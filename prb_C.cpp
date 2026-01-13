#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n,q;
    cin>>n>>q;

    vector<long long>v(n);

    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    vector<long long>pre(n);
    pre[0]=v[0];

    for(int i=1;i<n;i++){
        pre[i]=pre[i-1]^v[i];
    }
    while(q--){
        int a,b;
        cin>>a>>b;
        a--,b--;
        long long sum=pre[b];
        if(a>0){
            sum=sum^pre[a-1];
        }
        cout<<sum<<endl;
    }
}


int main(){
    solve();
}
