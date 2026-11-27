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
        sort(vec.begin(),vec.end());
        vector<ll>num;
        num.push_back(vec[0]);
        for(int i=1;i<n;i++){
            if(vec[i]!=vec[i-1]){
                num.push_back(vec[i]);
            }
        }

        ll st=0,ed=num.size()-1;
        ll cost=LLONG_MAX,ops=vec[n-1]-vec[0];
        while(st<=ed){
            ll mid=(st+ed)/2;
            ll temp1=0,temp2=0,temp3=0;
            for(int i=0;i<n;i++){
                temp1+=abs(vec[i]-num[mid]);
            }
            cost=min(cost,temp1);

            if(mid<num.size()-1){
                for(int i=0;i<n;i++){
                    temp2+=abs(vec[i]-num[mid+1]);
                }

                if(temp1<temp2){
                ed=mid-1;
                }
                else{
                    st=mid+1;
                }
            }
            else break;
        }
        cout<<cost << ' '<< ops<<'\n';
    }
    return 0;
}
