 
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
    ll n; cin>>n; 
    ll arr[n];
    set<ll>s;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        s.insert(arr[i]);
    }
    cout<<s.size()<<endl;
 
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) {
        solve();
    }
}
 
