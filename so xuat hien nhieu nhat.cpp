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
		int a[n];
		int max=0,j;
		for(int i=0; i<n; i++)
		{
			cin >> a[i];
			mp[a[i]]++;
			if(max < mp[a[i]]) 
			{
				max = mp[a[i]];
				j=i;
			}
		}
		if(max > n/2) cout << a[j] << endl;
		else cout << "NO\n";
	}
}
