    #include<bits/stdc++.h>
    using namespace std;

    typedef long long ll;
    typedef vector<int> vint;
    typedef vector<ll> vll;
    #define all(x) x.begin(),x.end()

    //iska standard solution is monotonic stack,strictly increasing bnao hojayega, ye bhi similar idea capture krta hai. every element is pushed atmost once and popped atmost once. O(n). 

    void solve(){
        int n;
        cin>>n;
        vint a(n),answer(n);
        for(auto&x:a) cin>>x;

        for(int i=1;i<n;i++){
            int index = i-1;
            while(index>=0 && a[index]>=a[i]) index = answer[index]-1;
            answer[i] = index+1;
        }
        for(auto&x:answer)cout<<x<<" ";
        cout<<'\n';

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