#include<bits/stdc++.h>
using namespace std;

#define all(x) x.begin(),x.end()
#define int long long
typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;

//great questions on binary search.

void solve(){
    int n,q;
    cin>>n>>q;
    vint arr(n);
    multiset<int> s;
    map<int,set<int>> m;
    for(int i=0;i<n;i++) {
        cin>>arr[i]; 
        s.insert(arr[i]);
        m[arr[i]].insert(i);
    }

    for(int i=0;i<q;i++){
        int a;
        cin>>a;
        if(a==1){
            int index,val;
            cin>>index>>val;
            s.erase(s.find(arr[index-1]));
            m[arr[index-1]].erase(index-1);
            arr[index-1]=val;
            s.insert(val);
            m[val].insert(index-1);
        }
        else{
            int val;
            cin>>val;
            auto it = s.lower_bound(val);
            if(it==s.end()) cout<<-1<<'\n';
            else if(*it==val){
                int index = *m[val].begin();
                if(index+1<n) cout<<index+1<<'\n';
                else cout<<index<<'\n';
            }
            else{
                if(it==s.begin()) cout<<-1<<'\n';
                else{
                    int high = *m[*it].begin();
                    it--;
                    int low = *m[*it].begin();
                    while(abs(high-low)!=1){
                        int mid = (low+high)/2;
                        if(arr[mid]>=val) high=mid;
                        else low=mid;
                    }
                    cout<<min(high,low)+1<<'\n';
                }
            }
        }
    }
    

}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int t=1;
    cin>>t; //comment out when t=1.
    while(t--){
        solve();
    }

    return 0;
}