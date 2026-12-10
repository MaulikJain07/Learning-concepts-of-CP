#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

ll remove(deque<ll>&nums){
    ll output=0;
    if(nums.front()>nums.back()){
        output = nums.front();
        nums.pop_front();
        return output;
    }
    else{
        output = nums.back();
        nums.pop_back();
        return output;
    }
}

void solve(){
    int n;
    cin>>n;
    deque<ll> nums(n);
    for(auto&nu:nums)cin>>nu;

    ll sum1=0,sum2=0;
    for(int i=1;i<=n;i++){
        if(i%2)sum1+=remove(nums);
        if(i%2==0)sum2+=remove(nums);
        cout<<sum1<<" "<<sum2<<"\n";
    }
    cout<<sum1<<"\n";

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