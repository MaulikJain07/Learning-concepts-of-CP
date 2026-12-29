    #include<bits/stdc++.h>
    using namespace std;

    typedef long long ll;
    typedef vector<int> vint;
    typedef vector<ll> vll;
    #define all(x) x.begin(),x.end()

    void solve(){
        int n;
        cin>>n;
        string s;
        cin>>s;

        map<char,int> last; //last known index of each letter.
        last['U']=-1;
        last['D']=-1;
        last['R']=-1;
        last['L']=-1;
        last[s[0]]=0;
        ll answer=0;

        for(int i=1;i<n;i++){
            last[s[i]]=i;
            if((s[i]=='L' && s[i-1]=='R') || (s[i]=='R' && s[i-1]=='L')) answer += i-max(last['U'],last['D'])-1;
            if((s[i]=='D' && s[i-1]=='U') || (s[i]=='U' && s[i-1]=='D')) answer += i-max(last['L'],last['R'])-1;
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