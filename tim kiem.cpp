#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		long long n,k;
		cin >> n >> k;
		long long a[n];
		for(long long i=0; i<n; i++) cin >> a[i];
		int flat=0;
		for(long long i=0; i<n; i++)
		{
			if(a[i]==k) flat++;
		}
		if(flat>0) cout << "1\n";
		else cout << "-1\n";
	}
}
