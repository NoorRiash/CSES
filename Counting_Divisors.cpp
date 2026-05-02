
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
 
ll N=1e6+1;
vector<ll> divisors(N,0);
void computeDivisors() {
    for (int i=1;i<N;i++) {
        for (int j=i;j<N;j+=i) {
            divisors[j]++;
        }
    }
}
 
void solve() {
    ll n,x; cin>>n;
    for(int i=0;i<n;i++){
        cin>>x;
        cout<<divisors[x]<<endl;
    }
}
 
int main(){
    SLAY
    int t=1;
    computeDivisors();
    // cin>>t;
    while(t--) {
        solve();
    }
}


