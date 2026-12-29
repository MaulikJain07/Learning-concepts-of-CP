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
    int faded=0;
    for(auto&x:s) if(x=='?') faded++;
    if(faded==n){ cout<<"4\n"; return;}
    
    vector<char> out0(n),out1(n);
     //find the first non ? char;
    int index=0;
    bool equal=false;
    for(int i=0;i<n;i++) if(s[i]!='?'){ index=i; break;}
    out0[index]=s[index];
    out1[index]=s[index];
    if(index+1<n && s[index+1]!='?'){ 
        out0[index+1]=s[index+1];
        out1[index+1]=s[index+1];
        equal=true;
    }
    else if(index+1<n && s[index+1]=='?'){
        out0[index+1]='0';
        out1[index+1]='1';
    }
    else{
        out0[index-1]='0';
        out1[index-1]='1';
        index--;
    }

    for(int i=index+2;i<n;i++){
        out0[i] = '0'+'1'-out0[i-2];
        out1[i] = '0'+'1'-out1[i-2];
    }
    for(int i=index-1;i>=0;i--){
        out0[i] = '0'+'1'-out0[i+2];
        out1[i] = '0'+'1'-out1[i+2];
    }


    //will check now.
    int answer = (equal)?1:2; 
    for(int i=0;i<n;i++){
        if(s[i]!='?' && s[i]!=out0[i]){
            answer--;
            if(equal){cout<<"0\n";return;}
            break;
        }
    }
    for(int i=0;i<n;i++){
        if(s[i]!='?' && s[i]!=out1[i]){
            answer--;
            break;
        }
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