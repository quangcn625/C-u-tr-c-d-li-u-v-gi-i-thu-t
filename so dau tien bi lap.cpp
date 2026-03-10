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
		map <int,int> mp;
		long long a[n];
		for(int i=0; i<n; i++)
		{
			cin >> a[i];
			mp[a[i]]++;
		}
		int cnt=0;
		for(int i=0; i<n; i++)
		{
			if(mp[a[i]]>1)
			{
				cnt++;
				cout << a[i];
				break;
			}
		}
		if(cnt==0) cout << "NO";
		cout << endl;
	}
}
