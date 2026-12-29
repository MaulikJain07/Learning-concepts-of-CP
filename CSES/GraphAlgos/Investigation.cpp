    #include<bits/stdc++.h>
    using namespace std;

    #define all(x) x.begin(),x.end()
    #define int long long
    typedef long long ll;
    typedef vector<int> vint;
    typedef vector<ll> vll;

    //dijsktra use krenge

    vector<vector<pair<int,int>>> adj;
    vector<bool> processed;
    vint min_price; //har point ki minimum fair kitni hai
    vint counts; //minimum price ki uss point tak kitne tarike hai pahunchne ke.
    vector<pair<int,int>> minmaxFlights; //min_max values for each node jo minimum fair wali flights mein number of flights btayega
    int M=1e9+7;

    void dijsktra(int start){
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>> pq; //{price,node}
        min_price[start]=0;
        counts[start]=1LL;
        minmaxFlights[start]={0,0};
        pq.push({min_price[start],start});
        while(!pq.empty()){
            auto [price,u] = pq.top(); pq.pop();
            if(processed[u]) continue;
            processed[u]=true;
            for(auto&[v,p]:adj[u]){
                if(processed[v]) continue;
                if(min_price[v]<min_price[u]+p) continue;
                else if(min_price[v]==min_price[u]+p){
                    counts[v] = (counts[v]+counts[u])%M;
                    minmaxFlights[v]={min(minmaxFlights[v].first,minmaxFlights[u].first+1),max(minmaxFlights[v].second,minmaxFlights[u].second+1)};
                }
                else{
                    min_price[v] = min_price[u]+p;
                    counts[v]=counts[u]; //jitne tarike se u tak pahunch skte fir utne hi tarike se ham v tak pahunch payenge.
                    minmaxFlights[v]={minmaxFlights[u].first+1,minmaxFlights[u].second+1};
                    pq.push({min_price[v],v});
                } 
            }
        }
    }



    void solve(){
        int n,m;
        cin>>n>>m;
        adj.resize(n+1);
        processed.assign(n+1,false);
        min_price.assign(n+1,LLONG_MAX);
        counts.assign(n+1,0LL);
        minmaxFlights.assign(n+1,{LLONG_MAX,LLONG_MIN}); //{min,max}
        for(int i=0;i<m;i++){
            int a,b,c;
            cin>>a>>b>>c;
            adj[a].push_back({b,c});
        }
        dijsktra(1);
        cout<<min_price[n]<<" "<<counts[n]<<" "<<minmaxFlights[n].first<<" "<<minmaxFlights[n].second<<"\n";
    }

    signed main(){
        ios::sync_with_stdio(0);
        cin.tie(0);

        int t=1;
        // cin>>t; //comment out when t=1.
        while(t--){
            solve();
        }

        return 0;
    }