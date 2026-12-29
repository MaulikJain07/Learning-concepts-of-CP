#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()
//pehle sort the applicants according to their desired size, then find the lower_bound for a-5, if that value is <=a+5, then allot that apartment to that person, overlap ni hoga kyuki jo next person hoga uski value >=a hogi(sort kar rakha hai), toh jo lower_bound se value aayi uss se toh badi hi value lagegi usko

void solve(){
    int n,m,k;
    cin>>n>>m>>k;
    vint a(n);
    multiset<int> b;
    for(auto&x:a)cin>>x;
    for(int i=0;i<m;i++){int x; cin>>x; b.insert(x);}
    sort(all(a));

    int answer = 0; //alloted apartments. 
    for(int i=0;i<n;i++){
        if(b.empty())break;
        int curr = a[i];
        auto it = b.lower_bound(curr-k);
        if(it!=b.end() && *it<=curr+k){
            answer++;
            b.erase(it);
        }
    }
    cout<<answer<<"\n";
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