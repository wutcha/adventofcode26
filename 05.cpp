#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

set<ll> v;
vector<string> buttons;
set<ll> v2;

ll turnoct(ll cur){
    ll oct = 0;
    ll mult = 1;
    while(cur){
        oct += mult*(cur%8);
        mult*=10;
        cur/=8;
    }
    return oct;
}

void bfs(ll cur, int step){
    v.insert(cur);
    if(step==3){
        return;
    }
    for(auto& i: buttons){
        if(i[0]=='*'){
            ll val = stoll(i.substr(1,i.size()));
            bfs(cur*val,step+1);
        }else if(i[0]=='/'){
            ll val = stoll(i.substr(1,i.size()));
            bfs(cur/val,step+1);
        }else if(i.size()==4&&i[1]=='-'&&i[2]=='>'){
            char first = i[0];
            char second = i[3];
            string scur = to_string(cur);
            for(int i = 0; i < scur.size(); i++){
                if(scur[i]==first) scur[i]=second;
            }
            bfs(stoll(scur),step+1);
        }else if(i.size()==3&&i=="oct"){
            bfs(turnoct(cur),step+1);
        }else if(i.size()==4&&i=="bksp"){
            bfs(cur/10,step+1);
        }else{
            bfs(stoll(to_string(cur)+i),step+1);
        }
    }
}

void bfs2(ll cur){
    if(v2.count(cur) || cur>9999) return;
    v2.insert(cur);
    for(auto& i: buttons){
        if(i[0]=='*'){
            ll val = stoll(i.substr(1,i.size()));
            bfs2(cur*val);
        }else if(i[0]=='/'){
            ll val = stoll(i.substr(1,i.size()));
            bfs2(cur/val);
        }else if(i.size()==4&&i[1]=='-'&&i[2]=='>'){
            char first = i[0];
            char second = i[3];
            string scur = to_string(cur);
            for(int i = 0; i < scur.size(); i++){
                if(scur[i]==first) scur[i]=second;
            }
            bfs2(stoll(scur));
        }else if(i.size()==3&&i=="oct"){
            bfs2(turnoct(cur));
        }else if(i.size()==4&&i=="bksp"){
            bfs2(cur/10);
        }else{
            bfs2(stoll(to_string(cur)+i));
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout<<turnoct(173)<<nl;
    v = set<ll>();
    buttons = vector<string>();

    string s;
    while(cin>>s){
        buttons.push_back(s.substr(1,s.size()-2));
    }
    for(auto i: buttons) cout<<i<<nl;

    bfs(0,0);
    bfs2(0);
    ll sum2 = 0;
    ll sum = 0;
    for(auto i: v2) sum2 += i;
    for(auto i: v) sum += i;
    cout<<sum<<" "<<sum2<<nl;
    
    return 0;
}