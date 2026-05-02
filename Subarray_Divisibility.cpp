#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n,k; cin>>n; 
    vector<ll>arr(n);
    vector<ll>m(n+1,0);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    k=n;
    ll s=0, res=0;
    m[0]=1;
    for(int i=0;i<n;i++){
        s+=arr[i];
        m[(s%k+k)%k]++;
    }
    for(auto x:m){
        ll num=x*(x-1)/2;
        res+=num;
    }
    cout<<res<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}
 
