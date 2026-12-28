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
        vector<ll> a(n),c(2*n-1);
        for (int i = 0; i < n; i++) cin >> a[i];
        for(int i=0;i<(2*n-1);i++)cin>>c[i];

        vector<ll>b(n);
        for(int i=0;i<n;i++){
            ll maxy=-LLONG_MAX;
            for(int j=0;j<n;j++){
                maxy=max(maxy,c[i+j]-a[j]);
            }
            b[i]=maxy;
        }

        bool psbl=true;
        for(int i=0;i<n;i++){
            if(b[i]<0){
                psbl=false;
                break;
            }
        }

        for(int i=0;i<2*n-1;i++){
            ll minu=LLONG_MAX;
            for(int j=0;j<n;j++){
                if(i-j>=0 && i-j<n){
                    minu=min(minu,a[j]+b[i-j]);
                }
            }
            if(minu!=c[i]){
                psbl=false;
                break;
            }
        }

        // for(int i=0;i<n;i++)cout<<b[i]<<' ';
        // cout<<'\n';

        if(!psbl){
            cout<<-1<<'\n';
            continue;
        }

        for(int i=0;i<n;i++)cout<<b[i]<<' ';
        cout<<'\n';
    }
    return 0;
}
