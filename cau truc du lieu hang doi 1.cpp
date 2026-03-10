#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,a,b;
		cin >> n;
		deque <int> q;
		while(n--)
		{
			cin >> a;
			if(a==1) cout << q.size() << endl;
			else if(a==2)
			{
				if(q.empty()) cout <<"YES\n";
				else cout <<"NO\n";
			}
			else if(a==3)
			{
				cin >> b;
				q.push_back(b);
			}
			else if(a==4)
			{
				if(q.empty()) continue;
				else q.pop_front();
			}
			else if(a==5)
			{
				if(q.empty()) cout << "-1\n";
				else cout << q.front() << endl;
			}
			else
			{
				if(q.empty()) cout << "-1\n";
				else cout << q.back() << endl;
			}
		}
	}
}
