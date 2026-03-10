#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		long long K;
		cin >> n >> K ;
		long long a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		sort(a,a+n);
		int cnt=0;
		for(int i=0; i<n-2; i++)
		{
			int k=n-1;
			int j=i+1;
			while(j<k)
			{
				if(a[i]+a[j]+a[k] == K)
				{
					cnt++;
					break;
				}
				else if(a[i]+a[j]+a[k] < K) j++;
				else k--;
			}
		}
		if(cnt==0) cout <<"NO\n";
		else cout <<"YES\n";
	}
}
