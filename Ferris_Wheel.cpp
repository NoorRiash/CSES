 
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
    ll n,m,k; cin>>n>>m>>k;
    vector<ll>a(n),b(m); multiset<ll>s;
    for(int i=0;i<n;i++) {
        cin>>a[i];
        s.insert(a[i]);
    }
    for(int i=0;i<m;i++) cin>>b[i];
    
    sort(a.begin(),a.end());
    sort(b.rbegin(),b.rend());
    
    ll res=0;
 
    for(int i=0;i<m;i++){
        auto num=s.upper_bound(b[i]+k);
        if(num!=s.begin()){
            num--;
            if((*num<=b[i]+k&&*num>=b[i]-k)){
                res++;
                s.erase(num);
            }
        }
        else{
            num=s.upper_bound(b[i]-k-1);
            if(num!=s.end()){
                num++;
                if((*num<=b[i]+k&&*num>=b[i]-k)){
                    res++;
                    s.erase(num);
                }
            }
        }
    }
 
    cout<<res<<endl;
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) {
        solve();
    }
}
 

