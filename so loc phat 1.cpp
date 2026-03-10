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
		vector <string> ans;
		for(auto it : v)
		{
			if(it.size()>n) break;
			else ans.push_back(it);
		}
		/*reverse(ans.begin(),ans.end());//dao nguoc vector
		for(auto x : ans) cout << x <<" ";*/
		for(int i=ans.size()-1; i>=0; i--) cout << v[i] <<" ";
		cout << endl;
	}
}
