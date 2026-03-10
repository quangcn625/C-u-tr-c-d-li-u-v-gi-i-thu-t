#include<bits/stdc++.h>
using namespace std;

void chenhlech(long long a[],int n)
{
	long long min=1e9;
	long long res;
	for(int i=1; i<n; i++)
	{
		if(a[i]-a[i-1]<min)
		{
			min=a[i]-a[i-1];
			res=a[i]-a[i-1];
		}
	}
	cout << res << endl;
}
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
		sort(a,a+n);
		chenhlech(a,n);
	}
}
