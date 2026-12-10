#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

//recurrence use kara hai, n*n se n+1*n+1 jayenge toh ek horizontal strip and ek vertical strip hoyegi. har ek element jo uss strip pe hai uske liye bas calculate karna hai, double counting na ho isiliye line_adder ko har ek iteration pe ghatate hai kyuki vo point x,y ke sare cases count hogye ab usko dubara nahi gin na, other than that all possible positions jaha se dusra horse attack kar sakta hai, usko count kar liya in attack_place, this only works when n>=3. otherwise doosra axis bhi check karna padega which is useless just for two values. 

//horizontal strip ka ham chahte hai ki jo attacking place hai vo n-1*n wale region mein laye kare toh hi attack_place++ karenge and similarly for vertical strip we want ki vo n-1*n-1 wale hi region mein laye kare kyuki horizontal wale positions ke sare cases hogye hai toh we can just ignore those places. 

void solve(){
    int n;
    cin>>n;
    vector<ll> knight(n+1,0);
    knight[2] = 6;

    if(n==1){
        cout<<0<<"\n";
        return;
    }

    cout<<"0\n6\n";

    for(int i=3;i<=n;i++){
        knight[i] = knight[i-1];
        ll line_adder = i*i - 1;
        for(int j=0;j<i;j++){
            ll attack_place = 0;
            if(j+1<i) attack_place++;
            if(j+2<i) attack_place++;
            if(j-1>=0) attack_place++;
            if(j-2>=0) attack_place++;
            knight[i] += (line_adder - attack_place);
            // cout<<knight[i]<<"\n";
            line_adder--;
        }

        line_adder = i*i - i -1;
        for(int j=0;j<i-1;j++){
            ll attack_place = 0;
            if(j+1<i-1) attack_place++;
            if(j+2<i-1) attack_place++;
            if(j-1>=0) attack_place++;
            if(j-2>=0) attack_place++;
            knight[i] += (line_adder - attack_place);
            // cout<<knight[i]<<"\n";
            line_adder--;
        }
        cout<<knight[i]<<"\n";
    }
    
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