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

ll minSwaps(const vector<ll>& a) {
    ll n=a.size();
    vector<pair<ll,ll>> p(n);
    for(int i=0;i<n;i++)p[i]={a[i],i};
    sort(p.begin(),p.end());

    ll swaps=0;
    for(int i=0;i<n;i++){
        while(p[i].second!=i){
            ll j=p[i].second;
            swap(p[i],p[j]);
            swaps++;
        }
    }
    return swaps;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        vector<ll> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        vector<ll> b(n);
        for (int i = 0; i < n; i++) cin >> b[i];
        vector<ll>srtda=a,srtdb=b;
        sort(srtda.begin(),srtda.end());
        sort(srtdb.begin(),srtdb.end());

        if(srtda!=srtdb){
            cout<<"NO\n";
            continue;
        }

        if((minSwaps(a)%2)==(minSwaps(b)%2))cout<<"YES\n";
        else cout<<"NO\n";


    }
    return 0;
}
