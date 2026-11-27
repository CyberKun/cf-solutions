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
        for (int i = 0; i < n; i++) cin >> vec[i];
        ll ct=0;
        ll sumo=0;
        for(int i=0;i<n;i++){
            if(vec[i]>1)ct++;
            sumo+=vec[i];
        }

        if(ct==0)cout<<-1<<'\n';
        else if(n==2 || ct>2)cout<<sumo-1<<'\n';
        else if(ct==1 && (vec[0]>1||vec[n-1]>1))cout<<sumo-(n-1)<<'\n';
        else if(ct==2 && vec[0]>1 && vec[n-1]>1)cout<<sumo-(n-1)<<'\n';
        else cout<<sumo-1<<'\n';
    }
    return 0;
}
