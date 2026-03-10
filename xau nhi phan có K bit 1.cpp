#include<bits/stdc++.h>
using namespace std;
int n,k;
int a[100];
bool ok=false;
void in()
{
	for(int i=1; i<=n; i++) cout << a[i];
	cout << endl;
}
void sinh()
{
	int i=n;
	while(a[i]==1 && i>0) i--;
	if(i==0)
	{
		ok=true;
		return;
	}
	else
	{
		a[i]=1;
		for(int j=i+1; j<=n; j++) a[j]=0;
	}
}
bool check()
{
	int dem=0;
	for(int i=1; i<=n; i++)
	{
		if(a[i]==1) dem++;
	}
	if(dem==k) return true;
	else return false;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n >> k;
		for(int i=1; i<=n; i++) a[i]=0;
		ok=false;
		while(!ok)
		{
			if(check()) in();
			sinh();
		}
	}
}
