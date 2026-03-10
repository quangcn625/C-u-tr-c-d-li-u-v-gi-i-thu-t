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
		cin >> n >> K;
		long long a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		sort(a,a+n);
		long long dem=0;
		for(int i=0; i<n-2; i++)
		{
			int k=n-1;
			int j=i+1;
			while(j<k)
			{
				if(a[i]+a[j]+a[k] < K)
				{
					dem = dem + (k-j);//co cac so bang so cac so trong khoang k va j
					j++;
				}
				else k--;
			}
		}
		cout << dem << endl;
	}
}
