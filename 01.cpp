#include <bits/stdc++.h>
using namespace std;

using ll = long long;
#define nl '\n'

void solve(vector<int>& v){
    vector<pair<int,int>> pr;
    for(int i = 0; i <= 1000; i++){
        pr.push_back({0,i});
    }
    for(auto i: v){
        pr[i].first++;
    }

    sort(pr.begin(),pr.end(), greater<>());

    int p = 1000;
    while(pr[p].first==0) p--;
    
    cout << (pr[0].second*pr[1].second*pr[2].second) << " " << (pr[p].second*pr[p-1].second*pr[p-2].second) << nl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    //part one
    int x;
    vector<int> v;
    while (cin>>x){
        v.push_back(x);
    }

    solve(v);

    return 0;
}