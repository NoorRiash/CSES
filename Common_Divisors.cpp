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
 
const ll N=1e6;
ll m[N+1]={0};
 
void computeDivisors() {
    for (int i=N;i>0;i--) {
        int cnt=0;
        for (int j=i;j<=N;j+=i) {
            if(m[j]>0)cnt+=m[j];
            if(cnt>=2){
                cout<<i<<endl;
                return;
            }
        }
    }
}
 
void solve() {
    ll n,x; cin>>n; 
    ll arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
        m[arr[i]]++;
    }
    computeDivisors();
}
 
int main(){
    SLAY
    int t=1;
    // cin>>t;
    while(t--) {
        solve();
    }
}


