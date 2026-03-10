#include<bits/stdc++.h>
using namespace std;

bool ok=false;
bool sosanh(int a[],int b[],int k)
{
	for(int i=1; i<=k; i++)
	{
		if(a[i]!=b[i]) return false;
	}
	return true;
}
void sinh(int a[],int n,int k)
{
	int i=k;
	while(a[i]==n-k+i && i>0) i--;
	if(i==0)
	{
		ok=true;
		return;
	}
	else
	{
		a[i]++;
		for(int j=i+1; j<=k; j++) a[j]=a[i]+j-i;
	}
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,k;
		cin >> n >> k;
		int a[100],b[100];
		for(int i=1; i<=k; i++)
		{
			cin >> a[i];
			b[i]=i;
		}
		ok=false;
		int cnt=0;
		while(!ok)
		{
			cnt++;
			if(sosanh(a,b,k))
			{
				cout << cnt << endl;
				break;
			}
			sinh(b,n,k);
		}
	}
}
