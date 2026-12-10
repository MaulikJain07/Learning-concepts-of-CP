#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void tower_of_hanoi(int n, int current, int buffer, int destination){
    if(n==1){
        cout<<current<< " "<<destination<<"\n";
        return;
    }
    tower_of_hanoi(n-1,current, destination, buffer);
    cout<<current<< " "<<destination<<"\n";
    tower_of_hanoi(n-1, buffer, current, destination);
}

void solve(){
    int n;
    cin>>n;
    int ways = (1<<n) - 1;
    cout<<ways<<"\n";
    tower_of_hanoi(n, 1,2,3);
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