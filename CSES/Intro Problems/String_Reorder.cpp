#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

//multiset use kara taki jo maximum value hai vo har ek iteration ke baad miljaye, har ke point pe pehle ye check karte hia ki n- max_times - (max_times+1)>0 hai y ni, agar initially less than 0 hai not possible kyuki alternate karne ke liye you need atleast utna, ABABA. 3  A and 2 B. agar >0 hai toh first value jo apne paas available hai usse insert kardo, agar =0 hogya hai, fir apne ko bas jo elements bache hai unhe wrt jo maximum_char hai alternate fashion mein arrange karna hoga. 

void solve(){
    string s;
    cin>>s;
    char prev = 'A'-1;
    vint times(26,0);
    multiset<pair<int,char>> set;
    int n = s.size();

    for(auto&x:s) times[x-'A']++;
    
    for(int i=0;i<26;i++) set.insert({times[i],i+'A'});

    //not possible wala case hai
    auto [max_times,max_char] = *set.rbegin();
    if(n-2*max_times+1<0){
        cout<<"-1\n";
        return;
    }
    

    string answer(n,' ');
    for(int size=n;size>=1;size--){

        //max nikalo har iteration se pehle
        auto [max_times, max_char] = *set.rbegin();
        for(int i=0;i<26;i++){
            
            if(size-2*max_times+1>0){
                if(times[i]!=0 && prev!='A'+i){
                    set.erase({times[i],'A'+i});
                    answer[n-size] = 'A'+i;
                    times[i]--;
                    prev = 'A'+i;
                    set.insert({times[i],'A'+i});
                    break;
                }
            }
            else {
                int curr_size = n-size;
                for(int j=curr_size;j<n;j+=2){
                    answer[j] = max_char;
                }
                times[max_char-'A'] = 0;
                int j = curr_size+1;
                for(int k=0;k<26;k++){
                    while(times[k]!=0) {
                        answer[j] = 'A'+k;
                        times[k]--;
                        j+=2;
                    }
                }
                size=1;
                break;
            }
        }
    }

    cout<<answer<<'\n';
     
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