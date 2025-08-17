#include <bits/stdc++.h>
using namespace std;
vector<long long> dp(1e6 + 1, 0);
void solve(long long n, long long k)
{
	vector<long long> q(n);
	for (int i = 0; i < n; i++)
	{
		cin >> q[i];
		dp[q[i]]++;
	}
	for (size_t i = 0; i < dp.size(); i++)
	{
		if (dp[i] == 0)
		{
			continue;
		}
		for (int j = 0; j < q.size(); j++)
		{
			if (i + q[j] > dp.size())
			{
				continue;
			}
			dp[i + q[j]] += (dp[i]);
			dp[i + q[j]] %= (1000000007ll);
		}
	}
	cout << (dp[k] % (1000000007ll)) << endl;
}
int main()
{

	ios::sync_with_stdio(false);
	cin.tie(0);

	long long a, b;
	cin >> a >> b;
	solve(a, b);

	return 0;
}

// int main()
// {
// 	TLE;
// 	// int t;cin>>t;
// 	// while(t--)
// 	// {
// 	int n, x;
// 	cin >> n >> x;
// 	int coin[n];
// 	scan(coin, n);
// 	int cnt[x + 1];
// 	cnt[0] = 1;
// 	for (int i = 1; i <= x; i++)
// 	{
// 		cnt[i] = 0;
// 		for (int j = 0; j < n; j++)
// 		{
// 			if (i - coin[j] >= 0)
// 				cnt[i] = (cnt[i] + long long  + cnt[i - coin[j]]) % mod;
// 		}
// 	}
// 	cout << cnt[x] << "\n";
// 	// }
// 	return 0;
// }