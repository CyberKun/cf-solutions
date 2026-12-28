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
        ll l,a,b;
        cin>>l>>a>>b;
        map<int,int>mpa,mpb;
        int st=0;
        while(1){
            if(mpa[st])break;
            mpa[st]++;
            st=(st+a)%l;
        }

        st=0;
        while(1){
            if(mpb[st])break;
            mpb[st]++;
            st=(st+b)%l;
        }

        int ans=0;
        for(int i=0;i<l;i++){
            if(mpa[i]&&mpb[i])ans++;
        }
        cout<<ans<<'\n';

    }
    return 0;
}







