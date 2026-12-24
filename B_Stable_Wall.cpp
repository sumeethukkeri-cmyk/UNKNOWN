#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n, m;
    cin >> n >> m;

    vector<string> s(n);

    for(int i = 0; i < n; i++)
        cin >> s[i];

    sort(s.begin(), s.end(), [](string a, string b)
    {
        return count(a.begin(), a.end(), '#') <
               count(b.begin(), b.end(), '#');
    });

    for(int i = 1; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(s[i-1][j] == '#' && s[i][j] == '.')
            {
                cout << "NO\n";
                return;
            }
        }
    }
    cout << "YES\n";
}

int main()
{
    int t;
    cin >> t;

    while(t--)
        solve();
}