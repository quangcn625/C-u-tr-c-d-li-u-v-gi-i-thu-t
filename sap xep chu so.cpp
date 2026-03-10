#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		long long a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		set <int> s;
		for(int i=0; i<n; i++)
		{
			int u=a[i];
			while(u>0)
			{
				int x=u%10;
				s.insert(x);
				u=u/10;
			}
		}
		for(auto x:s) cout << x <<" ";
		cout << endl;
	}
}
