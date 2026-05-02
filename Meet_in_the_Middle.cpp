#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
  
ll mo=1e9+7;
 
void solve(){
    ll n,k; cin>>n>>k;
    vector<ll>v(n);
    for(int i=0;i<n;i++) cin>>v[i];
    ll sz1=n/2, sz2=n/2+n%2;
    vector<ll>v1,v2;
    for(int i=0;i<n/2;i++) v1.push_back(v[i]);
    for(int i=n/2;i<n;i++) v2.push_back(v[i]);
    
    vector<ll>m1,m2;
    ll sum=0;
 
    for(ll i=0;i<(1LL<<sz1);i++){
        sum=0;
        for(ll j=0;j<sz1;j++){
            ll num=1LL<<j;
            if(num&i){
                sum+=v1[j];
            }
        }
        m1.push_back(sum);
    } 
 
    for(ll i=0;i<(1LL<<sz2);i++){
        sum=0;
        for(ll j=0;j<sz2;j++){
            ll num=1LL<<j;
            if(num&i){
                sum+=v2[j];
            }
        }
        m2.push_back(sum);
    }
 
    sort(m2.begin(),m2.end());
    sort(m1.begin(),m1.end());

    ll res=0;
    for(auto x:m1){
        ll dif=k-x;
        int idx1=upper_bound(m2.begin(),m2.end(),dif)-m2.begin(); 
        int idx2=lower_bound(m2.begin(),m2.end(),dif)-m2.begin();
        res+=idx1-idx2;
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


