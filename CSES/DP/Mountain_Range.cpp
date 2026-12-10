#include<bits/stdc++.h>
using namespace std;
 
typedef long long ll;
typedef vector<int> vint;
#define all(x) x.begin(),x.end()
 
int main(){
 
    ios::sync_with_stdio(0);
    cin.tie(0);
 
    int n;
    cin>>n;
    vint mount(n+1);
    for(int i=1;i<=n;i++)cin>>mount[i];



    stack<int> right,left;
    unordered_map<int,int> r,l;

    int i=1;
    while(i<=n){
        if(i==n) {r[mount[i]] = n+1;break;}
        if(right.empty()) right.push(i);
        else{
            
            if(mount[i]>=mount[right.top()]){
                while(!right.empty() && mount[right.top()]<=mount[i]){
                    r[mount[right.top()]] = i;
                    right.pop();
                }
            }
            right.push(i);
            i++;
        }
    }
    while(!right.empty()){
        r[mount[right.top()]] = n+1;
        right.pop();
    }


    i=n;
    while(i>=0){
        if(i==0) {l[mount[i]] = 0;break;}
        if(left.empty()) left.push(i);
        else{

            if(mount[i]>=mount[left.top()]){
                while(!left.empty() && mount[left.top()]<=mount[i]){
                    l[mount[left.top()]] = i;
                    left.pop();
                }
            }
            left.push(i);
            i--;
        }
    }
    while(!left.empty()){
        l[mount[left.top()]] = 0;
        left.pop();
    }

    unordered_map<int,int> original;
    for(int i=1;i<=n;i++)original[mount[i]] = i;
    vint sortedmount = mount;
    sort(sortedmount.begin(),sortedmount.end());
    vint dp(n+1,0);
    int output=0;


    for(int i=1;i<=n;i++){
        int curr = original[sortedmount[i]];
        int max_value = 0;
        for(int j=l[sortedmount[i]]+1;j<r[sortedmount[i]];j++){
            max_value = max(max_value,1+dp[j]);
            // cout<<dp[curr]<<"\n";
        }
        dp[curr] = max_value;
        output = max(output,dp[curr]);
    }


    // for(auto ele:r){
    //     int a = ele.first;
    //     cout<<ele.first<<" "<<l[a]<<" "<<ele.second<<"\n";
    // }
    cout<<output<<"\n";
    // for(auto s:sortedmount)cout<<s<<" ";
    // cout<<'\n';
    // for(auto o:original)cout<<o.first<<" "<<o.second<<"\n";
    // cout<<"\n";
    
    return 0;
}
