#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define nl return
#define SLAY ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define dd double
#define ld long double
#define PI acos(-1)

void solve() {
    ll n,a,b; cin>>n>>a>>b; 
    vector<ll>v(n+1),pre(n+2,0);
    for(int i=1;i<=n;i++) cin>>v[i];
    ll res=-1e18;
    multiset<ll>s;
    for(int i=1;i<=n;i++){
        pre[i]=(v[i]+pre[i-1]);
        if(i<a)continue;
        s.insert(pre[i-a]);
        if(i>b){
            s.erase(s.find(pre[i-b-1]));
        }
        ll tem=pre[i]-*s.begin();
        res=max(res,tem);
    }
    cout<<res<<endl;
}
 
int main(){
    SLAY
    int t=1;
    while(t--) {
        solve();
    }
}


