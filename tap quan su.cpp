#include<bits/stdc++.h>
using namespace std;

int a[50],b[100];
bool ok=false;

void sinh(int n,int k)
{
	int i=k;
	while(a[i]==n-k+i && i>0) i--;
	if(i==0)
	{
		ok = true;
		return;
	}
	else
	{
		a[i]++;
		for(int j=i+1; j<=k; j++) a[j] = a[j-1] + 1;
	}
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,k;
		ok = false;
		cin >> n >> k;
		for(int i=1; i<=k; i++)
		{
			cin >> a[i];
			b[i] = a[i];
		}
		sinh(n,k);
		if(ok == true) cout << k << endl;
		else
		{
			int cnt=0;
			for(int i=1; i<=k; i++)
			{
				for(int j=1; j<=k; j++)
				{
					if(b[i] == a[j]) cnt++;
				}
			}
			cout << k-cnt << endl;
		}
	}
}
