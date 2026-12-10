#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    ll n;
    cin>>n;
    ll i=1;
    ll num=9;
    while(n>=i*num){
        n = n - i*num;
        i++;
        num = num*10;
    }
    if(n%i == 0){
        ll place = n/i;
        ll a = 9;
        while(a<num) {
            place += a; 
            a=a*10;
        }
        cout<<place%10<<'\n';
    }
    else {
        ll place = n/i+1;
        ll a = 9;
        while(a<num) {
            place += a; 
            a=a*10;
        }
        
        ll b = i-n%i;
        while(b--){
            place=place/10;
        }
        cout<<place%10<<"\n";

    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}