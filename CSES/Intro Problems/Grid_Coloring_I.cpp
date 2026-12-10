#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef vector<int> vint;
typedef vector<ll> vll;
#define all(x) x.begin(),x.end()

//har element ko atmax 3 colors banned hai, uske upar wala, uske left wala and vo color khud jo uss place pe present hai, right aur left abhi assign ni hue vo assign honge is wale dibbe ke baad. 
//since total 4 colors hai and max 3 colors hi ban ho sakte, toh we always have a color to spare jo uss jagah rakh sakte. 

void solve(){
    int n,m;
    cin>>n>>m;
    vector<string> input(n),output(n);
    for(auto&x:input) cin>>x;


    for(int row=0;row<n;row++){
        for(int col=0;col<m;col++){
            for(char c='A';c<='D';c++){
                if(c==input[row][col]) continue;
                if(row>0 && c==output[row-1][col]) continue;
                if(col>0 && c==output[row][col-1]) continue;
                output[row].push_back(c);
                break;
            }
        }
    }

    
    //alternate solution jaha pe even boxes i+j ko A ya B hi assign hoga and odd walo ko C ya D hi, iss se sirf jo uss place pe purana color hai uss se different color lagana hai, adjacent colors ab matter ni karenge fir. 
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if ((i + j) % 2 == 0) output[i][j] = (input[i][j] == 'A') ? 'B' : 'A';
            else                  output[i][j] = (input[i][j] == 'C') ? 'D' : 'C';
        }
    }

    for(auto row:output){
        for(auto x:row) cout<<x;
        cout<<"\n";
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