#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    string s;
    cin>>s;
    int max_val = 1;
    int curr_max = 1;
    char curr_element = s[0];
    for(int i=1;i<s.size();i++){
        if(s[i] == curr_element) curr_max++;
        else curr_max = 1;
        if(curr_max > max_val) max_val = curr_max;
        curr_element = s[i];
    }
    cout<<max_val<<"\n";
    return;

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