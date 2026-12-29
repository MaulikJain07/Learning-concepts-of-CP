#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

vector<string> maze;
vector<vector<bool>> processed;

string dp(int startx, int starty){
    priority_queue<pair<char,pair<int,int>>,vector<pair<char,pair<int,int>>>,greater<>> pq,pq1;
    int n=maze.size();

    pq.push({maze[startx][starty],{startx,starty}});
    int x=2*n-1;
    string out;
    while(x--){
        char c = pq.top().first;
        out.push_back(c);

        while(!pq.empty() && pq.top().first==c){
            auto element = pq.top(); pq.pop();
            int currx=element.second.first;
            int curry = element.second.second;
            if(processed[currx][curry]) continue;
            processed[currx][curry] = true;
            if(currx==n-1 && curry==n-1) continue;
            else if(currx==n-1) pq1.push({maze[currx][curry+1],{currx,curry+1}});
            else if(curry==n-1) pq1.push({maze[currx+1][curry],{currx+1,curry}});
            else {
                pq1.push({maze[currx][curry+1],{currx,curry+1}});
                pq1.push({maze[currx+1][curry],{currx+1,curry}});
            }
        }
        pq = priority_queue<pair<char,pair<int,int>>,vector<pair<char,pair<int,int>>>,greater<>>();
        swap(pq,pq1);
    }
    return out;
}

void solve(){
    int n;
    cin>>n;
    maze.resize(n);
    processed.assign(n,vector<bool>(n,false));
    for(auto&s:maze) cin>>s;
    string o = dp(0,0);
    cout<<o<<'\n';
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