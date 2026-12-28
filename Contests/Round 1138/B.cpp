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
        ll n,k,p;
        cin >> n>>k>>p;
        vector<ll> vec(n);
        for (int i = 0; i < n; i++) cin >> vec[i];
        sort(vec.begin(),vec.end());
        ll ans=0;

        for(int i=0;i<n;i++){
            ll sumo=0;
            if(i+k>n){
                for(int j=i;j<n;j++){
                    ans+=vec[j];
                }
                break;
            }
            for(int j=i;j<(i+k);j++){
                sumo+=vec[j];
            }
            if(sumo<=p){
                ans+=p;
                i=i+k-1;
            }
            else{
                for(int j=i;j<n;j++){
                    ans+=vec[j];
                }
                break;
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
