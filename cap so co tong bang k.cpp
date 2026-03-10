#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		long long k;
		cin >> n >> k;
		map <int,int> mp;
		long long a[n];
		for(int i=0; i<n; i++) 
		{
			cin >> a[i];
			mp[a[i]]++;
		}
		long long cnt=0;
		for(int i=0; i<n; i++)
		{
			cnt = cnt + mp[k-a[i]];
			if(a[i] * 2 == k) cnt--;
		}
		cout << cnt/2 << endl;
	}
}
