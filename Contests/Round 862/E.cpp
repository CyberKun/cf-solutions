    #include <bits/stdc++.h>
    using namespace std;

    #define int long long
    const int MOD = 1e9 + 7;

    int32_t main()
    {
        ios::sync_with_stdio(false);
        cout.tie(0);
        cin.tie(0);
        int t;
        cin >> t;
        while (t--)
        {
            int n , m;
            cin>>n>>m;
            vector<int>k;
            int neg = INT_MAX;

            for(int i = 0; i<n;i++) {
                int x;
                cin>>x;
                k.push_back(x);

            }

            vector<int>u;
            sort(k.begin(),k.end());
            if(k.size()>0)u.push_back(k[0]);
            for(int i = 1;i<k.size();i++){
                if(k[i]!=k[i-1])u.push_back(k[i]);
            }
            k=u;

            vector<vector<int>>p(m,vector<int>(3));
            for(int i = 0;i<m;i++)cin>>p[i][0]>>p[i][1]>>p[i][2];





            for(int j = 0; j<m;j++){
                
                int a ,b,c;
                a=p[j][0];
                b=p[j][1];
                c=p[j][2];

                // if(c<=0){
                //     cout<<"NO"<<endl;
                //     continue;
                // }

                // if((b+neg)*(b+neg)<4*a*c){
                //     cout<<"YES"<<endl;
                //     cout<<-1*neg<<endl;
                //     continue;
                // }

                int idx = upper_bound(k.begin(),k.end(),b)-k.begin();
                bool f = false;

                for(int i = max(0LL,idx-5);i<min((int)k.size(),idx+5);i++){
                        if((b-k[i])*(b-k[i])<4*a*c){
                            cout<<"YES"<<endl;
                            cout<<k[i]<<endl;
                            f=true;
                            break;
                        }
                }

                if(!f)cout<<"NO"<<endl;

                
            }

            
        }

        return 0;
    }
    // READ THE FUCKING QUESTION PROPERLY, YOU IDIOT.
    // THINK TWICE. USE THOSE BRAIN CELLS BEFORE YOU CODE.