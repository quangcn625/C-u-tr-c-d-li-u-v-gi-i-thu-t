#include<bits/stdc++.h>
using namespace std;

vector <string> v;

void solve()
{
	queue <string> q;
	q.push("6");
	q.push("8");
	v.push_back("6");
	v.push_back("8");
	while(1)
	{
		string s=q.front();
		q.pop();
		if(s.size()==15) break;
		v.push_back(s + "6");
		v.push_back(s + "8");
		q.push(s + "6");
		q.push(s + "8");
	}
}

int main()
{
	int t,n;
	cin >> t;
	solve();
	while(t--)
	{
		cin >> n;
		int cnt=0;
		vector <string> ans;
		for(auto x : v)
		{
			if(x.size()>n) break;
			else
			{
				cnt++;
				ans.push_back(x);
			}
		}
		cout << cnt << endl;
		for(int i=ans.size()-1; i>=0; i--) cout << ans[i] <<" ";
		cout << endl;
	}
}
