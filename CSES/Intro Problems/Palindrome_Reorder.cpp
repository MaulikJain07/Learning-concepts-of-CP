#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

void solve(){
    string s;
    cin>>s;
    int n = s.size();
    vector<int> num(26,0);
    int odd_times = 0;
    for(auto x:s) num[x-'A']++;
    for(auto x:num) if(x%2) odd_times++;
    if((odd_times>0 && n%2==0) || (n%2==1 && odd_times!=1)){
        cout<<"NO SOLUTION\n";
        return ;
    }
    else{
        if(odd_times==0){
            string first_half,second_half;
            for(int i=0;i<26;i++){
                for(int j=0;j<num[i]/2;j++) first_half.push_back('A'+i);
            }
            second_half = first_half;
            reverse(second_half.begin(),second_half.end());
            cout<<first_half+second_half<<"\n";
            return;
        }
        else{
            string first_half,second_half;
            int odd=0;
            for(int i=0;i<26;i++){
                if(num[i]%2) odd = i;
                for(int j=0;j<num[i]/2;j++) first_half.push_back('A'+i);
            }
            second_half = first_half;
            reverse(second_half.begin(),second_half.end());

            char c = 'A'+odd;
            cout<<first_half+c+second_half<<"\n";
            return;
            
        }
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