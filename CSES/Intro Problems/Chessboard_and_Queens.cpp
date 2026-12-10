#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
typedef vector<bool> vbool;
#define all(x) x.begin(),x.end()

vector<string> board(8);
vbool columns(8,false), diag(15,false), antidiag(15,false);

//same hai jaise permuation lagate hai, har ek row mein ek queen dalke, aage ke rows check karna, jis column mien queen daloge, vo poora column freeze ho jayega with the diagonal and antidiagonal from that point. diagonal and antidiagonal ko capture karne ke liye we did row+col row-col, which is const over a diagonal and antidiagonal respectively. 

void queens(int row, ll&count){
    if(row==8){
        count++;
        return;
    }
    for(int col=0;col<8;col++){
        if(columns[col] || diag[row+col] || antidiag[row-col+7] || board[row][col]=='*') continue;
        else{
            columns[col]=true;
            diag[row+col]=true;
            antidiag[row-col+7]=true;

            queens(row+1,count);

            columns[col]=false;
            diag[row+col]=false;
            antidiag[row-col+7]=false;
        }
    }
}

void solve(){
    for(int i=0;i<8;i++) cin>>board[i];

    ll count=0;
    queens(0,count);
    cout<<count<<'\n';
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