#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n,k; cin>>n>>k; ll arr[k];
    ll sum=0;
    for(int i=0;i<k;i++){
        cin>>arr[i]; 
    }
 
    multiset<ll>sres, sk;
    map<ll,ll>mp;
 
    sres.insert(n); 
    mp[n]=0;
    sk.insert(0);
    sk.insert(n); 
    
    for(int i=0;i<k;i++){
        auto idx=sk.upper_bound(arr[i]);
        sres.erase(sres.find(*idx-(mp[*idx])));
        sres.insert(*idx-arr[i]);
        mp[*idx]=arr[i];
        idx--;
        sres.insert(arr[i]-*idx);
        mp[arr[i]]=*idx;
        sk.insert(arr[i]);
        cout<<*sres.rbegin()<<' ';
    }
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}
 
