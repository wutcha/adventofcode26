#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

bool check(string one, string two){
    
    return true;
}

void solve(const vector<string>& v){
    int total = 0;
    string large = "";
    for(auto cur: v){
        large += cur;
        for(int i = 1; i <= cur.size(); i++){
            string sub = cur.substr(0,i);
            bool valid = true;
            for(int j = 0; j < cur.size(); j+=i){
                for(int k = j; k < min((int)cur.size(), j+i); k++){
                    if(sub[k-j]!=cur[k]&&sub[k-j]!='?'&&cur[k]!='?'){
                        valid = false;
                        break;
                    }
                    if(sub[k-j]=='?'&&cur[k]!='?') sub[k-j]=cur[k];
                }
                if(!valid){
                    break;
                }
            }
            if(valid){
                total += i;
                cout<<cur<<" "<<i<<nl;
                break;
            }
        }
    }
    for(int i = 1; i <= large.size(); i++){
            string sub = large.substr(0,i);
            bool valid = true;
            for(int j = 0; j < large.size(); j+=i){
                for(int k = j; k < min((int)large.size(), j+i); k++){
                    if(sub[k-j]!=large[k]&&sub[k-j]!='?'&&large[k]!='?'){
                        valid = false;
                        break;
                    }
                    if(sub[k-j]=='?'&&large[k]!='?') sub[k-j]=large[k];
                }
                if(!valid){
                    break;
                }
            }
            if(valid){
                cout<<large<<" "<<i<<nl;
                break;
            }
        }
    cout<<total<<nl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    vector<string> v;
    string s;
    int total = 0;
    while (cin>>s){
        v.push_back(s);
    }
    solve(v);

    return 0;
}