#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
 
void solve(){
    ll n; cin>>n; 
    vector<ll>arr(n);
    multiset<ll>s;
    for(int i=0;i<n;i++) cin>>arr[i];
    ll res=0;
    for(int i=0;i<n;i++){
        if(s.empty()) s.insert(arr[i]);
        else{
            auto idx=s.upper_bound(arr[i]);
            if(idx==s.end()) s.insert(arr[i]);
            else{
                // idx--;
                s.erase(idx);
                s.insert(arr[i]);
            }
        }
    }
    cout<<s.size()<<endl;
}
 
int main(){
    ios_base::sync_with_stdio(false); cin.tie(0);
    int t=1;
    // cin>>t;
    while(t--)
        solve();
    return 0;
}

