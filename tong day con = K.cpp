#include<bits/stdc++.h>
using namespace std;
int a[100];
int b[100];
int n,k;
bool ok=false;
void nhap()
{
	for(int i=1; i<=n; i++) a[i]=0;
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
void in()
{
	for(int i=1; i<=n; i++)
	{
		if(a[i]==1) cout << b[i] <<" ";
	}
	cout << endl;
}
bool check(int a[])
{
	int sum=0;
	for(int i=1; i<=n; i++)
	{
		if(a[i]==1) sum+=b[i];
	}
	if(sum==k) return true;
	return false;
}
int main()
{
	cin >> n >> k;
	for(int i=1; i<=n; i++) cin >> b[i];
	ok=false;
	nhap();
	int cnt=0;
	while(!ok)
	{
		if(check(a))
		{
			cnt++;
			in();
		}
		sinh();
	}
	cout << cnt;
}
