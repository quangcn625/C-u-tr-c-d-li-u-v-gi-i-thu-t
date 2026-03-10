#include<bits/stdc++.h>
using namespace std;

vector <long long> v;
long long a[101];

void solve()
{
	queue <string> q;
	q.push("9");
	v.push_back(9);
	while(1)
	{
		string s=q.front();
		q.pop();
		if(s.size() == 10) break;
		v.push_back(stoll(s + "0"));
		v.push_back(stoll(s + "9"));
		q.push(s + "0");
		q.push(s + "9");
	}
	for(int i=1; i<=100; i++)
	{
		for(auto x : v)
		{
			if(x % i == 0)
			{
				a[i] = x;
				break;
			}
		}
	}
}
int main()
{
	int t;
	cin >> t;
	solve();
	while(t--)
	{
		int n;
		cin >> n;
		cout << a[n] << endl;
	}
}
