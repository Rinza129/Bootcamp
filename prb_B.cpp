#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n,q;
    cin>>n>>q;

    vector<long long>v(n);

    long long sum=0;
    for(int i=0;i<n;i++){
        cin>>v[i];
        sum+=v[i];
    }
    vector<long long>qr(n);

    qr[0]=v[0];
    for(int i=1;i<n;i++){
        qr[i]=qr[i-1]+v[i];
    }

    while(q--){
         int l,r;
         long long k;
         cin>>l>>r>>k;
         l--,r--;
         long long sum1=qr[r];
         if(l>0){
             sum1=sum1-qr[l-1];
         }
        long long result=sum-sum1+(r-l+1)*k;
        //cout<<result;
        if(result%2==1){
            cout<<"YES"<<endl;
        }else{
            cout<<"NO"<<endl;
        }


    }



}

int main(){
    int t;
    cin>>t;
    while(t--){
      solve();
    }
}

