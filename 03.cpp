#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

void solve(vector<string>& v){
    int n = v.size();
    int m = v[0].size();
    int count = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(v[i][j]!='#') continue;
            for(int k = 1; k<min(m-j,n-i); k++){
                if(v[i+k][j]=='#'&&v[i][j+k]=='#'&&v[i+k][j+k]=='#'){
                    count++;
                }
            }
        }
    }

    int count2 = 0;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(v[i][j]!='#') continue;
            for(int k = 0; k < j; k++){ //left right
                for(int l = i; l < n; l++){ //up down
                    if(v[l][k]!='#') continue;
                    int dy = l-i;
                    int dx = j-k;

                    // we have pts
                    // i j
                    // l k = i+dy, j-dx
                    // l+dx, k+dy
                    // i+dx, j+dy

                    if(l+dx >= n || k + dy >= m || j + dy >= m || i+dx >= n) continue;
                    if(v[l+dx][k+dy]=='#'&&v[i+dx][j+dy]=='#') count2++;
                }
            }
        }
    }

    cout<<count<<" "<<count2<<nl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    vector<string> v;
    string s;
    while(cin>>s){
        v.push_back(s);
    }

    solve(v);

    return 0;
}