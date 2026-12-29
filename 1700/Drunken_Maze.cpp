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

    ll t=1;
    //cin >> t;

    while (t--) {
        ll n,m;
        cin>>n>>m;

        vector<vector<char>>vec(n,vector<char>(m));

        pair<ll,ll> st={-1,-1},ed={-1,-1};

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>vec[i][j];
                if(vec[i][j]=='S')st={i,j};
                if(vec[i][j]=='T')ed={i,j};
            }
        }

        vector<vector<vector<ll>>>dp(n,vector<vector<ll>>(m,vector<ll>(12,1e9)));

        dp[st.first][st.second][0]=0;
        dp[st.first][st.second][1]=0;
        dp[st.first][st.second][2]=0;
        dp[st.first][st.second][3]=0;


        using State=tuple<ll,ll,ll,ll>;
        priority_queue<State,vector<State>,greater<State>> pq;
        ll dr[4]={-1,1,0,0};
        ll dc[4]={0,0,-1,1};
        pq.push({0,st.first,st.second,0});
        pq.push({0,st.first,st.second,1});
        pq.push({0,st.first,st.second,2});
        pq.push({0,st.first,st.second,3});

        while(!pq.empty()){
            ll d,r,c,k;
            tie(d,r,c,k)=pq.top();
            pq.pop();

            if(d>dp[r][c][k])continue;

            for (int dir=0;dir<4;dir++) {
                ll nr=r+dr[dir];
                ll nc=c+dc[dir];
                ll nk;
                if (dir==k%4){
                    if(k+4>=12)continue; 
                    nk=k+4;
                } 
                else{
                    nk = dir;
                }

                if (nr<0||nr>=n||nc<0||nc>= m||vec[nr][nc]=='#')continue;

                if (d+1<dp[nr][nc][nk]) {
                    dp[nr][nc][nk]=d+1;
                    pq.push({dp[nr][nc][nk],nr,nc,nk});
                }
            }
        }

        ll a=ed.first,b=ed.second;
        ll ans = 1e9;
        for(int i=0;i<12;i++){
            ans=min(ans,dp[a][b][i]);
        }
        
        if(ans==1e9)cout<<-1<<'\n';
        else cout<<ans<<'\n';
        


    }
    return 0;
}
