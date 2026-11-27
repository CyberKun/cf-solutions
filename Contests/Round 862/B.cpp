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
        string s;cin>>s;
        // string s1 = s;
        // sort(s1.begin(),s1.end());

        // if(s[0]==s[1])cout<<s1<<endl;
        // else{
        //     int idx = -1;
        //     char mn = 'z';

        //     for(int i = 0; i<n;i++){
        //         if(s[i]<mn){
        //             mn = s[i];
        //             idx = i;
        //         }
        //     }

        //     cout<<mn;
        //     for(int i = 0; i<n;i++){
        //         if(i!=idx)cout<<s[i];
        //     }
        //     cout<<endl;
        char cur=s[0];
        int idx=0;
        for(int i=1;i<n;i++) {
            if(s[i]<=cur){
                idx=i;
            }
            cur=min(cur,s[i]);
        }
        cout<<cur;
        for(int i=0;i<n;i++) if(idx!=i) cout<<s[i];
        cout<<'\n';
       
    }
    return 0;
}
