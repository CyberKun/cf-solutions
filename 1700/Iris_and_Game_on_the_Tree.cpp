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
        vector<vector<ll>>adj(n+1);
        for(int i=0;i<n-1;i++){
            ll u,v;
            cin>>u>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        string s;
        cin>>s;

        vector<ll>leafs;
        for(int i=2;i<=n;i++){
            if(adj[i].size()==1)leafs.push_back(i);
        }

        ll ct1=0,ct0=0,ctv=0;
        for(int i=0;i<leafs.size();i++){
            if(s[leafs[i]-1]=='0')ct0++;
            else if(s[leafs[i]-1]=='1')ct1++;
            else ctv++;
        }

        if(s[0]=='0')cout<<ct1+(ctv+1)/2<<'\n';
        else if(s[0]=='1')cout<<ct0+(ctv+1)/2<<'\n';
        else{
            ll ct3=0;
            map<ll,ll>mp;
            for(int i=0;i<leafs.size();i++){
                mp[leafs[i]-1]++;
            }
            for(int i=1;i<n;i++){
                if(!mp[i]&&s[i]=='?')ct3++;
            }
            if(ct0!=ct1)cout<<max(ct0,ct1)+ctv/2<<'\n';
            else cout<<ct0+(ctv+(ct3%2))/2<<'\n';
        }
    }
    return 0;
}
