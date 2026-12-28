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
        ll n,x;
        cin>>n>>x;
        vector<ll> vec(n);
        for (int i = 0; i < n; i++) cin >> vec[i];

        for(int i=0;i<n;i++){
            ll ans=0;
            for(int j=0;j<=i;j++){
                ll temp=0,maxy=0;
                for(int k=0;k<=i;k++){
                    maxy=max(maxy,vec[k]);
                    if(k==j){
                        maxy=max(maxy,x);
                        temp+=maxy;
                    }
                    temp+=maxy;
                }
                ans=max(ans,temp);
            }
            ll temp1=0,maxy1=0;
            for(int k=0;k<=i;k++){
                maxy1=max(maxy1,vec[k]);
                temp1+=maxy1;
            }
            maxy1=max(maxy1,x);
            ans=max(ans,temp1+maxy1);
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
