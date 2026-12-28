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
        ll n,k;
        cin >> n>>k;
        vector<ll> vec(n);
        for (int i = 0; i < n; i++) cin >> vec[i];

        ll minu=LLONG_MAX;
        ll ans=1;
        for(int i=0;i<k-1;i++){
            minu=min(minu,vec[i]);
            if(minu <= vec[k-1])ans++;
        }

        ll maxy=LLONG_MIN;
        for(int i=n-1;i>=k;i--){
            maxy=max(maxy,vec[i]);
            if(maxy>=vec[k-1])ans++;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
