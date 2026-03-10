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
		long long sum1=0,sum2=0;
		int a[n];
		for(int i=0; i<n; i++) 
		{
			cin >> a[i];
			sum1 += a[i];
		}
		int res=-1;
		for(int i=1; i<n; i++)
		{
			sum2 = sum2 + a[i-1];
			if(sum2 == sum1-sum2-a[i])
			{
				res=i+1;
				break;
			}
		}
		cout << res << endl;
	}
}
