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
    ll n,k; cin>>n>>k; 
    ll arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    map<ll,ll>mp;  set<ll>s;
    ll sum=0;
    ll l=0,r=0;
    while(r<n){
        mp[arr[r]]++;
        s.insert(arr[r]);
        if(s.size()>k){
            while(s.size()>k){
                sum+=(r-l);
                mp[arr[l]]--;
                if(mp[arr[l]]==0){
                    mp.erase(arr[l]);
                    s.erase(arr[l]);
                }
                l++;
            }
        }
        r++;
    }
    r--;
    sum+=(r-l+1)*(r-l+2)/2;
    cout<<sum<<endl;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) {
        solve();
    }
}


