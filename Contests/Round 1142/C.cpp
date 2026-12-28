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
        ll n,s;
        cin>>n>>s;
        ll num=(n*(n+1))/2;
        if(num>s){
            cout<<-1<<'\n';
            continue;
        }

        vector<ll>vec(n);
        for(int i=0;i<n;i++)vec[i]=i+1;

        ll temp=s-num;
        for(int i=0;i<n;i++){
            vec[i]+=temp/n;
        }
        temp=temp%n;
        ll i=n-1,ct=temp;
        while(ct>0){
            vec[i]++;
            ct--;
            i--;
        }
        for(int i=0;i<n;i++)cout<<vec[i]<<' ';
        cout<<'\n';
        
    }
    return 0;
}
