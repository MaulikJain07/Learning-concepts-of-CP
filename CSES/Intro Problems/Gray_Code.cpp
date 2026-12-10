#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

vector<string> gray_code(int n){
    
    if(n==1){
        vector<string> output;
        output.push_back("0");
        output.push_back("1");
        return output;
    }
    vector<string> temp = gray_code(n-1);
    vector<string> output;
    for(int i=0;i<temp.size();i++) output.push_back("0"+temp[i]);
    for(int i=temp.size()-1;i>=0;i--) output.push_back("1"+temp[i]);
    return output;

}

void solve(){
    int n;
    cin>>n;
    vector<string> out = gray_code(n);
    for(auto x:out)cout<<x<<"\n";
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