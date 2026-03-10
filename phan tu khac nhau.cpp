#include<bits/stdc++.h>
using namespace std;

int n;
void ss(long long a[],long long b[])
{
	for(int i=0; i<n; i++)
	{
		if(a[i]!=b[i])
		{
			cout << i+1;
			break;
		}
	}
	cout << endl;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n;
		long long a[n],b[n-1];
		for(int i=0; i<n; i++) cin >> a[i];
		for(int i=0; i<n-1; i++) cin >> b[i];
		ss(a,b);
	}
}
