#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		long long n,b;
		cin >> n >> b;
		long long a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		sort(a,a+n);
		long long cnt=0;
		int i=0;
		while(1)
		{
			int k=i+1;
			while(k<n)
			{
				if(a[k]-a[i] < b) cnt++;
				k++;
			}
			i++;
		}
		cout << cnt << endl;
	}
}
