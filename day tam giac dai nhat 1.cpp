#include<bits/stdc++.h>
using namespace std;

int qhd(int a[],int n)
{
	int ans,inC[n],deC[n];
	inC[0]=1,deC[n-1]=1;//khoi tao gtri dau va cuoi cua 2 mang
	for(int i=1; i<n; i++)
	{
		if(a[i]>a[i-1]) inC[i] = inC[i-1] + 1;
		else inC[i] = 1;
	}
	for(int i=n-2; i>=0; i--)
	{
		if(a[i]>a[i+1]) deC[i] = deC[i+1] + 1;
		else deC[i] = 1;
	}
	ans = inC[0] + deC[0] -1;
	for(int i=0; i<n; i++) ans = max(ans,inC[i] + deC[i] - 1);
	return ans;
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		cout << qhd(a,n) << endl;
	}
}
