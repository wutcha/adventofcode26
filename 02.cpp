#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

void solve(string s){
    map<char, int> mp;
    mp['r']=0;
    mp['o']=1;
    mp['y']=2;
    mp['g']=3;
    mp['b']=4;
    mp['v']=5;
    
    int cur = 0;
    int total = 0;
    for(auto i: s){
        int next = mp[i];
        if(next > cur){
            total += next-cur;
        }else{
            total += (6-cur)+next;
        }

        cur = next;
    }
    cout<<total<<nl;

    map<int, int> mp2;
    for(auto i: s){
        mp2[mp[i]]++;
    }
    int total2 = (6*mp2[0]);
    int prev = 0;
    for(int i = 5; i >= 1; i--){
        if(mp2[i]>0){
            total2+=(i-prev+6)%6+(6*mp2[i]-6);
            prev = i;
        }
    }
    cout<<total2<<nl;





}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    string s; cin>>s;
    
    solve(s);

    return 0;
}