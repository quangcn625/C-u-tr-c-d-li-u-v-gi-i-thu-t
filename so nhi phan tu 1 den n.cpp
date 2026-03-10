#include<bits/stdc++.h>
using namespace std;

vector <string> v;

void solve()
{
	queue <string> q;
	q.push("1");
	v.push_back("1");
	while(v.size()<10000)
	{
		string s=q.front();
		v.push_back(s + "0");
		v.push_back(s+ "1");
		q.pop();
		q.push(s + "0");
		q.push(s + "1");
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
		for(int i=0; i<n; i++) cout << v[i] << " ";
		cout << endl;
	}
}
