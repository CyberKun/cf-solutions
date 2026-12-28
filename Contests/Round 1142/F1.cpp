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
        vector<ll> vec(n);
        for (int i = 0; i < n; i++){
            ll x,h;
            cin>>x>>h;
            vec[i]=x+h;
        }

        bool imp=false;
        ll maxy=vec[0],ans=0;
        for(int i=1;i<n;i++){
            if(maxy>=vec[n-1])break;
            if(vec[i]<=maxy)continue;
            if(vec[i]==maxy+1){
                maxy++;
                ans++;
            }
        }

        if(vec[n-1]>maxy)cout<<-1<<'\n';
        else cout<<ans<<'\n';



    }
    return 0;
}
