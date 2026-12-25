#include <bits/stdc++.h>
using namespace std;
#define fios                   \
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
//constraint , datatype,sorting,LL.
// some inconsistent ,then there is no formula based way.
// try use the min,max in the boundaries,try to read slovely and undestand.,(VISUALIZE)
//sometime greedy may not work see the testcase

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
  ll n;
  cin>>n;
  vector<ll>a(n);
  for(int i=0;i<n;i++)cin>>a[i];
  ll cnt=0;
 bool fl=true;
 for(int i=0;i<n-1;i++)
 {
    if(abs(a[i]-a[i+1])>1){
        fl=false;break;
    }
 }
 if(!fl)
 {
    cout<<-1<<endl;
    return ;
 }
 for(int i=0;i<n;i++)
 {
    bool l=(i==0 || a[i-1]>=a[i]);
    bool r=(i==n-1 || a[i+1]>=a[i]);
    if(l && r)cnt++;
 }
 cout<<cnt<<endl;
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