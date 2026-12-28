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
        cin>>n>>k;

        if((n-k)%2!=0){
            cout<<-1<<'\n';
            continue;
        }

        vector<ll>vec(n);
        for(int i=0;i<n;i++)vec[i]=i+1;

        ll ct=n;
        for(int i=0;i<n;i+=2){
            if(ct==k)break;
            swap(vec[i],vec[i+1]);
            ct-=2;
        }

        for(int i=0;i<n;i++)cout<<vec[i]<<' ';
        cout<<'\n';
        }
    return 0;
}
