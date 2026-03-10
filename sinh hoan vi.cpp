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
		int a[n+1];
		for(int i=1; i<=n; i++) a[i]=i;
		while(1)
		{
			for(int i=1; i<=n; i++) cout << a[i] <<" ";
			cout << endl;
			int i=n-1;
			while(a[i]>a[i+1] && i>0) i--;
			if(i==0) break;
			else
			{
				int k=n;
				while(a[i]>a[k] && k>0) k--;
				swap(a[i],a[k]);
				int l=i+1;
				int r=n;
				while(l<r)
				{
					swap(a[l],a[r]);
					l++;
					r--;
				}
			}
		}
		cout << endl;
	}
}
