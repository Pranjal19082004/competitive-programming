#include <bits/stdc++.h>
#define frw(i, j, n) for (int i = j; i < n; i++)
using namespace std;

using vll = vector<long long>;
using ll = long long;

void solve(long long n, ll money)
{
	
	vll pr(n), pg(n);
	for (int i = 0; i < n; i++)
	{
		cin >> pr[i];
	}
	for (int i = 0; i < n; i++)
	{
		cin >> pg[i];
	}
	
	vll prev(money + 1, 0);
	for(int i =pr[0];i<=money;i++){
		prev[i] = pg[0];
	}
	for (int book = 1; book < n; book++)
	{
		vll curr(money + 1, 0);
		for (int j = 1; j <= money; j++)
		{
			curr[j] = max(curr[j-1] ,max(j >= pr[book] ? (prev[j - pr[book]] + pg[book]) : 0ll, prev[j]));
		}
		prev = curr;
	}
	cout << prev[money] << endl;
}
int main()
{

	ios::sync_with_stdio(false);
	cin.tie(0);
	// long long t;
	// cin >> t;

	// while (t--)
	// {
	long long a, b, c;
	cin >> a >> b;
	solve(a, b);
	// }

	return 0;
}
