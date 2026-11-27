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

        ll d=1;
        ll u=1,v=2;
        ll ans1=1;
        while(v<=n){
            if(v>n||d>n-1)break;
            cout<<"? "<<u<<' '<<v<<" "<<d<<endl;
            ll temp;
            cin>>temp;
            while(temp){
                ans1=v;
                d++;
                if(v>n||d>n-1)break;
                cout<<"? "<<u<<' '<<v<<" "<<d<<endl;
                cin>>temp;
            }
            if(v>n||d>n-1)break;
            v++;
        }

        u=ans1,v=1;
        ll dist=d-1;
        ll ans2=1;
        while(v<=n){
            if(v==u){
                v++;
                continue;
            }
            if(v>n||d>n-1)break;
            cout<<"? "<<u<<' '<<v<<" "<<d<<endl;
            ll temp;
            cin>>temp;
            while(temp){
                ans2=v;
                dist=d;
                d++;
                if(v>n||d>n-1)break;
                cout<<"? "<<u<<' '<<v<<" "<<d<<endl;
                cin>>temp;
            }
            if(v>n||d>n-1)break;
            v++;
        }
        cout<<"! "<<ans1<<' '<<ans2<<' '<<dist<<endl;

    }
    return 0;
}
