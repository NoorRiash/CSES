#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
 
    ll n,m; cin>>n>>m; 
    vector<ll>arr(m);
    multiset<ll>s;
    ll x;
    for(int i=0;i<n;i++) { 
        cin>>x; s.insert(x);
    }
 
    for(int i=0;i<m;i++) cin>>arr[i];
    
    for(int i=0;i<m;i++){
        auto idx=s.upper_bound(arr[i]);
        if(idx==s.begin()){
            cout<<-1<<endl;
        }
        else{
            idx--;
            cout<<*idx<<endl;
            s.erase(idx);
        }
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
 
