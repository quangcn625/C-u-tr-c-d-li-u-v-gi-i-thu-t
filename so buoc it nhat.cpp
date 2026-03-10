#include<bits/stdc++.h>
using namespace std;

int a[1005];

void tinh(int n)
{
	int F[1005]={0};
	int kq=0;
	for(int i=0; i<n; i++)
	{
		F[i]=1;
		for(int j=0; j<i; j++)
		{
			if(a[j]<=a[i]) F[i]=max(F[i],F[j]+1);
		}
		kq=max(kq,F[i]);
	}
	cout << n - kq << endl;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		for(int i=0; i<n; i++) cin >> a[i];
		tinh(n);
	}
}
