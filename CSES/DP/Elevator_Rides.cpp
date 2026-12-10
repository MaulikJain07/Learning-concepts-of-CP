#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;

void func(set<int>&s,vint&v){
    for(auto element:s) v.push_back(element);
}

int main(){

    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,x;
    cin>>n>>x;
    vint weights(n);
    set<int> s;
    for(auto&w:weights) {
        cin>>w;
        s.insert(w);
    }
    
    for(int b=1<<n;b>0;b--){

    }

    return 0;
}