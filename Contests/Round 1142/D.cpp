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
        ll n,k;
        cin >> n>>k;
        string s1,s2,s3,s4;
        cin>>s1;
        s2=s1;
        s3=s2;
        s4=s3;
        ll k1=k,k2=k,k3=k,k4=k;
        ll ans1=0,ans2=0,ans3=0,ans4=0;

        if(s1[n-1]!='l'){s1[n-1]='l';
            k1--;
        }
        if(s1[n-2]!='w'){s1[n-2]='w';
            k1--;
        }
        ll ct1=0;
        for(int i=0;i<n-2;i++){
            if(s1[i]=='o')ct1++;
            else if(k1>0){
                ct1++;
                k1--;
            }
        }
        if(k1>=0 && ct1>0)ans1=ct1+2;





        if(s2[n-1]!='l'){
            s2[n-1]='l';
            k2--;
        }
        int pos=-1;
        for(int i=0;i<n-1;i++){
            if(s2[i]=='w')pos=i;
        }
        ll ct2=0;
        if(pos>0){
            for(int i=0;i<pos;i++){
                if(s2[i]=='o')ct2++;
                else if(k2>0){
                    ct2++;
                    k2--;
                }
            }
            if(k2>=0&&ct2>0)ans2=ct2+2;
        }



        int pos1=-1;
        for(int i=0;i<n;i++){
            if(s3[i]=='l')pos1=i;
        }

        if(pos1>1){
            if(s3[pos1-1]!='w'){
                s3[pos1-1]='w';
                k3--;
            }

            ll ct3=0;
            for(int i=0;i<pos1-1;i++){
                if(s3[i]=='o')ct3++;
                else if(k3>0){
                    ct3++;
                    k3--;
                }
            }
            if(k3>=0&&ct3>0)ans3=ct3+2;
        }



        int pos2=-1;
        for(int i=0;i<n;i++){
            if(s4[i]=='l')pos2=i;
        }

        if(pos2>1){
            ll pos3=-1;
            for(int i=0;i<pos2;i++){
                if(s4[i]=='w')pos3=i;
            }

            if(pos3>0){
                ll ct4=0;
                for(int i=0;i<pos3;i++){
                    if(s4[i]=='o')ct4++;
                    else if(k4>0){
                        ct4++;
                        k4--;
                    }
                }
                if(k4>=0&&ct4>0)ans4=ct4+2;
            }
        }

        cout<<max({ans1,ans2,ans3,ans4})<<'\n';

    }
    return 0;
}
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                    