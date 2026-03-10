#include<bits/stdc++.h>
using namespace std;

vector <long long> v;

void hangdoi()
{
	queue <string> q;
	q.push("1");
	v.push_back(1);
	while(1)
	{
		string a=q.front();
		if(a.size() == 18) break;
		v.push_back(stoll(a + "0"));
		v.push_back(stoll(a + "1"));
		q.pop();
		q.push(a + "0");
		q.push(a + "1");
	}
}

int main()
{
	int t;
	long long n;
	cin >> t;
	hangdoi();
	while(t--)
	{
		cin >> n;
		int cnt=0;
		for(int i=0; i<v.size(); i++)
		{
			if(v[i] <= n) cnt++;
		}
		cout << cnt << endl;
	}
}
