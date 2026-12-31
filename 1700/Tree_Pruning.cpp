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

ll dfs(ll u,ll p,const vector<vector<ll>>&adj,const vector<ll>&dist,vector<ll>&mxdp) {
    mxdp[u]=dist[u];
    for(ll v:adj[u]){
        if(v==p)continue;
        mxdp[u]=max(mxdp[u],dfs(v,u,adj,dist,mxdp));
    }
    return mxdp[u];
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        vector<vector<ll>>adj(n+1);
        for (int i = 0; i < n-1; i++){
            ll u,v;
            cin>>u>>v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<ll>lvlcnt;
        ll ct=1,curr=1;
        vector<ll>dist(n+1,5e5+2);
        dist[1]=1;
        queue<ll>q;
        q.push(1);

        while(!q.empty()){
            ll u=q.front();
            q.pop();

            for(auto v:adj[u]){
                if(dist[v]==5e5+2){
                    dist[v]=dist[u]+1;
                    q.push(v);
                    if(dist[v]>curr){
                        curr++;
                        lvlcnt.push_back(ct);
                        ct=0;
                    }
                    ct++;
                }
                
            }
        }
        lvlcnt.push_back(ct);
        int s=lvlcnt.size();

        vector<ll>pre(s,0),suf(s+1,0);
        pre[0]=1;
        for(int i=1;i<s;i++){
            pre[i]=pre[i-1]+lvlcnt[i];
        }
        suf[s-1]=lvlcnt[s-1];
        for(int i=s-2;i>=0;i--){
            suf[i]=suf[i+1]+lvlcnt[i];
        }

        vector<ll> mxdp(n+1,0);
        dfs(1,0,adj,dist,mxdp);

        vector<ll>predp(s+1,0);
        for(int i=1;i<=n;i++){
            predp[mxdp[i]]++;
        }
        for(int i=1;i<=s;i++){
            predp[i]+=predp[i-1];
        }
        ll ans=n;
        for(int i=1;i<=s;i++){
            ans=min(ans,suf[i]+predp[i-1]);
        }
        cout<<ans<<'\n';
    }
    return 0;
}
