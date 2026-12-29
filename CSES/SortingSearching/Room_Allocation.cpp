#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

//ek priority queue bnayenge, jo sort hoga outtime se. since decreasing order hota. toh negative lagake rakhenge, sath mein hi room number hoga. if the minimum time >= in time hai, toh new entry, otherwise, vo room remove karke naya banda bitha denge same rom mein. 

struct Triplet {
    int in,out,index;
    Triplet(int i,int o, int in): in(i), out(o), index(in){}

    bool operator <(const Triplet& t) const{
        if(in!=t.in)return in<t.in;
        else if(out!=t.out) return out<t.out;
        else return index<t.index;
    }
};

void solve(){
    int n;
    cin>>n;
    vector<Triplet> time(n,Triplet(0,0,0));
    for(int i=0;i<n;i++) {cin>>time[i].in; cin>>time[i].out; time[i].index=i;}
    sort(all(time));
    priority_queue<pair<int,int>> pq; //queue mein outtime aur room number hoga.
    vint answer(n);
    int room_used=1;
    for(int i=0;i<n;i++){
        if(pq.empty()){
            pq.push({-time[i].out,1});
            answer[time[i].index]=1;
            continue;
        }
        if(-1*pq.top().first < time[i].in){
            int room = pq.top().second;
            pq.pop();
            pq.push({-time[i].out,room});
            answer[time[i].index]=room;
        }
        else{
            room_used++;
            pq.push({-time[i].out,room_used});
            answer[time[i].index]=room_used;
        }

    }
    cout<<room_used<<"\n";
    for(auto&x:answer)cout<<x<<" ";
    cout<<'\n';
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    // cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}