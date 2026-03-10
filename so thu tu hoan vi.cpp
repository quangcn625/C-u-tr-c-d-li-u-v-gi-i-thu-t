#include<bits/stdc++.h>
using namespace std;
bool sosanh(int a[], int b[], int n)
{
	for(int i=1; i<=n; i++)
	{
		if(a[i]!=b[i]) return false;
	}
	return true;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int a[n+1],b[n+1];
		for(int i=1; i<=n; i++)
		{
			cin >> a[i];
			b[i]=i;
		}
		if(sosanh(a,b,n)) cout << 1 << endl;
		else
		{
			int cnt=1;
			while(!sosanh(a,b,n))
			{
				cnt++;
				next_permutation(b,b+n+1);
			}
			cout << cnt << endl;
		}
	}
}
