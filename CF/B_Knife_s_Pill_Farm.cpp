#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    int n,m;
    cin>>n>>m;
    vll a(n);
    for(auto&x:a) cin>>x;
    //jo output hia vo aisa hai m*a_m - a1 - a2 .. - a_m-1
    ll end_sum=0;
    multiset<ll> end_val;

    for(int i=0;i<m-1;i++) {
        end_sum+=a[i];
        end_val.insert(a[i]);
    }
    ll m_element = a[m-1];
    ll answer = m*m_element - end_sum;
    for(int i=m;i<n;i++){
        ll new_element = m_element;
        // auto it = end_val.rbegin(); //ye reverse iterator hai, isko forward karna padta to erase it.
        if(m>1){
            auto it = prev(end_val.end()); //ye bhi last element dega but forward karke. 
            if(new_element < *it){
                end_sum += (new_element - *it);
                end_val.insert(new_element);
                end_val.erase(it);
            }
        }
        
        m_element = a[i];
        answer = max(answer, m*m_element - end_sum);

    }
    cout<<answer<<"\n"; 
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