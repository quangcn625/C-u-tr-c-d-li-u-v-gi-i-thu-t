#include<bits/stdc++.h>
using namespace std;

using ll=long long;

vector <ll> v;
ll a[1005];

void hangdoi()
{
	queue <string> q;
	q.push("1");
	v.push_back(1);
	while(1)
	{
		string s=q.front();
		if(s.size()==19) break;
		v.push_back(stoll(s + "0"));
		v.push_back(stoll(s + "1"));
		q.pop();
		q.push(s + "0");
		q.push(s + "1");
	}
	for(int i=1; i<1000; i++)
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
	ll n;
	cin >> t;
	hangdoi();
	while(t--)
	{
		cin >> n;
		/*for(auto x : v)
		{
			if(x % n == 0)
			{
				cout << x << endl;
				break;
			}
		}*/
		cout << a[n] << endl;
	}
}
