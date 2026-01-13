#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n,q;
    cin>>n>>q;

    vector<long long>v(n);

    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    vector<long long>p(n);
    p[0]=v[0];
    for(int i=1;i<n;i++){
        p[i]=p[i-1]+v[i];
    }

    while(q--){
        int a,b;
        cin>>a>>b;
        a--,b--;
        long long sum=p[b];
        if(a>0){
            sum=sum-p[a-1];
        }
        cout<<sum<<endl;
    }
}

int main(){
    solve();
}
