    #include<bits/stdc++.h>
using namespace std;
 
typedef long long ll;
typedef vector<int> vint;
 
int main(){
 
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    int n;
    cin>>n;
    vint mount(n),tails;
    for(auto&m:mount)cin>>m;
 
    for(auto m:mount){
        auto it = lower_bound(tails.begin(),tails.end(),m);
        if(it==tails.end()) tails.push_back(m);
        else *it = m;
    }
    cout<<tails.size()<<'\n';    
    return 0;
}