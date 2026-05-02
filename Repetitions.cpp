#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define nl '\n'
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
void solve(){
    
    string w; cin>>w;
    int c=0;
    int si=w.size();
    int mx=0;
    for(int i=0;i<si;i++){
        c=0;
        char ch=w[i];
        while(i<si&&w[i]==ch){
            c++;
            i++;
        }
        i--;
        mx=max(mx,c);
    }
    cout<<mx<<endl;
 
}
 
int main(){
    SLAY
    int t=1;   
    while(t--) solve();
    return 0;
}
