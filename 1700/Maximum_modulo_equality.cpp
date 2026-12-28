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
        ll n,q;
        cin >> n>>q;
        vector<ll> vec(n);
        for (int i = 0; i < n; i++) cin >> vec[i];

        vector<ll>num(n-1);
        for(int i=0;i<n-1;i++)num[i]=abs(vec[i+1]-vec[i]);
        vector<vector<ll>>sptb;

        if(n-1>0){
            sptb.assign(__lg(n-1)+1,vector<ll>(n-1));
            for(int i=0;i<n-1;i++)sptb[0][i]=num[i];
            for(int k=1;k<(__lg(n-1)+1);k++){
                for(int i=0;i+(1<<(k-1))<n-1;i++){
                    sptb[k][i]=__gcd(sptb[k-1][i],sptb[k-1][i+(1<<(k-1))]);
                }
            }
        }

        for(int i=0;i<q;i++){
            ll l,r;
            cin>>l>>r;

            if(l==r){
                cout<<0<<' ';
                continue;
            }

            ll k=__lg(r-l);
            cout<<__gcd(sptb[k][l-1],sptb[k][(r-2)-(1<<k)+1])<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
