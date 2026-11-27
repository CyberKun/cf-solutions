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
        ll eve=(n+1)/2,odd=n/2;
        vector<pair<ll,ll>>num(n);
        for(int i=0;i<n;i++){
            if(vec[i]>0){
                num.push_back({abs(vec[i]),(i%2)});
            }
            else{
                num.push_back({abs(vec[i]),1-(i%2)});
            }
        }

        sort(num.begin(),num.end());
        reverse(num.begin(),num.end());

        ll sumo=0;

        for(int i=0;i<n;i++){
            if(num[i].second==0){
                if(eve>0){
                    eve--;
                    sumo+=num[i].first;
                }
                else{
                    sumo-=num[i].first;
                    odd--;
                }
            }
            else{
                if(odd>0){
                    odd--;
                    sumo+=num[i].first;
                }
                else{
                    sumo-=num[i].first;
                    eve--;
                }
            }
        }
        cout<<sumo<<'\n';
    }
    return 0;
}
