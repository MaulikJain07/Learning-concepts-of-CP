#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

bool check_palindrome(ll n){
    ll pal=0;
    ll original=n;
    while(n!=0){
        pal=pal*10;
        pal=pal+n%10;
        n=n/10;
    }
    if(pal==original)return true;
    return false;

}

void solve(){
    vll palindrome = {0,1,2,3,4,5,6,7,8,9,22,11};
    ll n;
    cin>>n;
    ll pal = palindrome[n%12];
    if(n-pal>=0)cout<<pal<<" "<<n-pal<<"\n";
    else cout<<"-1\n";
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