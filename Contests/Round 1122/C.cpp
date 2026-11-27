/****************************************************
██████╗ ██████╗ ██╗   ██╗████████╗███████╗███╗   ██╗
██╔══██╗██╔══██╗██║   ██║╚══██╔══╝██╔════╝████╗  ██║
██████╔╝██████╔╝██║   ██║   ██║   █████╗  ██╔██╗ ██║
██╔══██╗██╔══██╗██║   ██║   ██║   ██╔══╝  ██║╚██╗██║
██████╔╝██║  ██║╚██████╔╝   ██║   ███████╗██║ ╚████║
╚═════╝ ╚═╝  ╚═╝ ╚═════╝    ╚═╝   ╚══════╝╚═╝  ╚═══╝
***************************************************/
#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        string s;
        cin>>s;

        vector<ll>pre0(n+1,0),pre1(n+1,0),suf0(n+1,0),suf1(n+1,0);
        for(int i=0;i<n;i++){
            pre0[i+1]=pre0[i]+(s[i]=='0');
            pre1[i+1]=pre1[i]+(s[i]=='1');
        }

        for(int i=n-1;i>=0;i--){
            suf0[i]=suf0[i+1]+(s[i]=='0');
            suf1[i]=suf1[i+1]+(s[i]=='1');
        }

        ll ans=LLONG_MAX;
        if(s[0]=='1'){
            cout<<suf0[0]<<'\n';
            continue;
        }
      
        for(int i=1;i<=n;i++){
            ans=min(ans,pre1[i]+suf0[i]);
        }
       
        cout<<ans<<'\n';
    }
    return 0;
}
