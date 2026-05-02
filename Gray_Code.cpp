#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define SLAY ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
 
ll mo=1e9+7;
 
void solve(){
    int n; cin>>n;
    vector<string>v;
    v.push_back("0"); v.push_back("1");
    
    ll sz=2;
    while(v.size()<(1<<n)){
        int j=0;
        bool f=1;
        vector<string>tem;
        for(int i=0;i<v.size();i++){
            if(v[i].size()<n){
                if(f)
                {   tem.push_back(v[i]+'0');
                    tem.push_back(v[i]+'1');
                }
                else{
                    tem.push_back(v[i]+'1');
                    tem.push_back(v[i]+'0');
                }
                f^=1;
            }
        }
        v=tem;      
    }
 
    for(int i=0;i<v.size();i++)cout<<v[i]<<endl;
}
 
int main(){
    SLAY
    int t=1; 
    // cin>>t;
    while(t--)
        solve();
    return 0;
}
 
