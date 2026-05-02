#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define nl return
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
void solve(){
    int n; cin>>n;
    int c=1;
    while(c<=n){
        if(c==1){
            cout<<0<<endl;
        }
        else if(c==2){
            cout<<6<<endl;
        }
        else{
            ll num=c*c;
            ll ans=(num)*(num-1)/2;
            ans-=(2*(c-1)*(c-2)+(2*(c-1)*(c-2)));
            cout<<ans<<endl;
        }
        c++;
    }
}
 
int main(){
    SLAY
    int t=1;   
    while(t--) solve();
    return 0;
}

