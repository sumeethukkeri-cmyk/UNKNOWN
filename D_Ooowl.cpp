#include <bits/stdc++.h>
using namespace std;
#define fios                     \
    ios::sync_with_stdio(false); \
    cin.tie(nullptr);
#define ll long long
const int mod = 1e9 + 7;
/**sort(pa.begin(), pa.end(), [](auto a, auto b)
{
 if(a.first != b.first)
return a.first < b.first;
return a.second>b.second;
})**/
// constraint , datatype,sorting,LL.
//  some inconsistent ,then there is no formula based way.
//  try use the min,max in the boundaries,try to read slovely and undestand.,(VISUALIZE)
// sometime greedy may not work see the testcase

ll mpow(ll a, ll b)
{
    ll r = 1;
    while (b)
    {
        if (b & 1)
        {
            r *= a;
            r %= mod;
        }
        a *= a;
        a %= mod;
        b /= 2;
    }
    return r;
}

void solve()
{
    ll n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    ll prel=0;
    for(auto x:s)if(x=='l')prel++;
    ll preo=0;
    ll ans=0;
    for(ll i=0;i<n-1;i++)
    {
        if(s[i]=='l')prel--;
        bool needW=(s[i]!='w');
        bool needL=(prel==0);
        ll re=k-(needW)-(needL);
        if(re>=0)
        {
            ll maxo=min(i,preo + re);
            if(maxo>0)
            {
                ans=max(ans,maxo+2LL);
            }
        }
        if(s[i]=='o')preo++;
    }
    cout<<ans<<endl;
}

int main()
{
    fios;
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}