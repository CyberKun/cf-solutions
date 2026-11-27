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
        string s1 = s;
        sort(s1.begin(),s1.end());
        if(s==s1)cout<<s<<endl;
        else{
            for(int i = 0; i<n;i++){
                if(s[i]!=s1[i]){
                    for(int j = n-1;j>i;j++){
                        if(s[j]==s1[i]){
                            swap(s[i],s[j]);
                            break;
                        }
                    }

                    break;
                }
            }

            cout<<s<<endl;
        }
    }
    return 0;
}
