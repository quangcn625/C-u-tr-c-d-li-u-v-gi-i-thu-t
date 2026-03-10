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
		if(s=="PUSH")
		{
			cin >> x;
			dp.push_back(x);
		}
		else if(s=="POP")
		{
			if(dp.empty()) continue;
			else dp.pop_front();
		}
		else
		{
			if(dp.empty()) cout <<"NONE\n";
			else cout << dp.front() << endl;
		}
	}
}
