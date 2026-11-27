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
        cin>>n>>m;
        multiset<char>p,q;
        for(int i=0;i<n;i++){
            char c;
            cin>>c;
            p.insert(c);
        }

        for(int i=0;i<m;i++){
            char c;
            cin>>c;
            q.insert(c);
        }

        if (p.find('s') != p.end() && p.find('i') != p.end() && p.find('x') != p.end()){
            p.erase(p.find('s'));
            p.erase(p.find('i'));
            p.erase(p.find('x'));
            if(p==q)cout<<"YES\n";
            else cout<<"NO\n";
        }
        else{
            cout<<"NO\n";
        }
    }
    return 0;
}
