#include<bits/stdc++.h>
using namespace std;
int n,a[1000];
bool ok=false;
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
	if(a[1]==0 || a[n]==1) return false;
	for(int i=1; i<n; i++)
	{
		if(a[i]==1 && a[i+1]==1) return false;
	}
	return true;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n;
		for(int i=1; i<=n; i++) a[i]=0;
		ok=false;
		while(!ok)
		{
			if(check())
			{
				for(int i=1; i<=n; i++)
				{
					if(a[i] == 0) cout <<"A";
					else cout <<"H";
				}
				cout << endl;
			}
			sinh();
		}
	}
}
