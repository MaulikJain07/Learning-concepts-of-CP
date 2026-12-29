#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

struct Triplet {
    int dist,high,low;
    Triplet(int d,int h,int l): dist(d),high(h),low(l) {}

    bool operator <(const Triplet &t) const{
        if(dist != t.dist) return dist<t.dist;
        else if(high != t.high) return high < t.high;
        else return low < t.low;
    }

};

void solve(){
    int x,n;
    cin>>x>>n;
    vint pos(n);
    set<Triplet> s;
    set<int> p;
    vint answer(n);

    for(auto&y:pos) {cin>>y;}
    s.insert(Triplet(x,x,0));
    p.insert(0);
    p.insert(x);

    for(int i=0;i<n;i++){
        auto lower_it = p.lower_bound(pos[i]);
        auto higher_it = p.upper_bound(pos[i]);
        lower_it--;
        s.erase(Triplet(*higher_it-*lower_it,*higher_it,*lower_it));
        s.insert(Triplet(pos[i]-*lower_it,pos[i],*lower_it));
        s.insert(Triplet(*higher_it-pos[i],*higher_it,pos[i]));

        p.insert(pos[i]);
        answer[i] = prev(s.end())->dist;
    }
    for(auto& a:answer)cout<<a<<" ";
    cout<<"\n";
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