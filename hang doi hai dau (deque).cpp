#include<bits/stdc++.h>
using namespace std;

int main()
{
	int n,x;
	string s;
	deque <int> dp;
	cin >> n;
	while(n--)
	{
		cin >> s;
		if(s=="PUSHFRONT")
		{
			cin >> x;
			dp.push_front(x);
		}
		else if(s=="PRINTFRONT")
		{
			if(dp.empty()) cout <<"NONE\n";
			else cout << dp.front() << endl;
		}
		else if(s=="POPFRONT")
		{
			if(dp.empty()) continue;
			else dp.pop_front();
		}
		else if(s=="PUSHBACK")
		{
			cin >> x;
			dp.push_back(x);
		}
		else if(s=="PRINTBACK")
		{
			if(dp.empty()) cout <<"NONE\n";
			else cout << dp.back() << endl;
		}
		else
		{
			if(dp.empty()) continue;
			else dp.pop_back();
		}
	}
}
