#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

//method 1: 1,7 wale sequence 1 pe end karte, baaki sare at the end 4 pe end karte, 4 ka cycle 8 length ka hai, saare digits ka offset nikal lo fir mod8 pe dekhlo konse kitne door hai and ek vector mein store kardo. 

//method 2: har ek element ko 100 baar vo iteration chalado, kyuki around 20-25 baari mein vo agar bahut bada hai toh loop mien aajayega ya fir 1 ban jaeyga. fir ek map bna ke har 100th time pe jo value hai uska count ka count(count-1)/2 ka add kardo. ismein mistake hone ka chance ni hai .

int digits(int n){
    int ans=0;
    while(n!=0){
        n=n/10;
        ans++;
    }
    return ans;
}

//kitne steps lage to reach a single digit
ll path_length(int n, int&single_digit){
    ll path = 0;
    while(digits(n)!=1){
        int sumsq = 0;
        for(int i=n;i>0;i=i/10) sumsq += (i%10)*(i%10);
        n = sumsq;
        path++;
    }
    single_digit = n;
    return path;
}

void solve(){
    int n;
    cin>>n;
    vint lighthouse(n);
    for(auto&x:lighthouse)cin>>x;


    ll ones=0; //jinka finally one ban jata hia. 
    ll cycle_length = 8;
    vll count(cycle_length,0);

    for(auto&x:lighthouse){
        int single_digit = 0;
        ll path = path_length(x,single_digit);
        if(single_digit==1) ones++;
        if(single_digit==2) count[(path+1)%8]++;
        if(single_digit==3) count[(path+11)%8]++;
        if(single_digit==4) count[(path)%8]++;
        if(single_digit==5) count[(path)%8]++;
        if(single_digit==6) count[(path+13)%8]++;
        if(single_digit==7) ones++;
        if(single_digit==8) count[(path+9)%8]++;
        if(single_digit==9) count[(path+10)%8]++;
    }
    ll answer=(ones*(ones-1))/2;
    for(auto&x:count) answer += (x*(x-1))/2;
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