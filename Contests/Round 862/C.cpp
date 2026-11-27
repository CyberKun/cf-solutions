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
        ll n,m;
        cin >> n>>m;
        vector<ll> v(n);
        bool zer=false;
        for(int i=0;i<n;i++){
            cin>>v[i];
            if(v[i]==0)zer=true;
        }
        sort(v.begin(),v.end());

        ll sp=LLONG_MAX;
        ll sn=LLONG_MIN;

        for(int i=0;i<n;i++){
            if(v[i]<0)sn=max(sn,v[i]);
            if(v[i]>0)sp=min(sp,v[i]);
        }

        for(int i=0;i<m;i++){
            ll a,b,c;
            cin>>a>>b>>c;
            ll d=4*a*c;

           

            if((b-v[0])*(b-v[0])<d){
                cout<<"YES\n";
                cout<<v[0]<<'\n';
                continue;
            }
            if((b-v[n-1])*(b-v[n-1])<d){
                cout<<"YES\n";
                cout<<v[n-1]<<'\n';
                continue;
            }
            if(sp != LLONG_MAX && (b-sp)*(b-sp)<d){
                cout<<"YES\n";
                cout<<sp<<'\n';
                continue;
            }
            if(sn!=LLONG_MIN && (b-sn)*(b-sn)<d){
                cout<<"YES\n";
                cout<<sn<<'\n';
                continue;
            }
            if(zer && b*b<d){
                cout<<"YES\n";
                cout<<0<<'\n';
                continue;
            }
            cout<<"NO\n";
        }
    }
    return 0;
}
