#include<bits/stdc++.h>
using namespace std;

bool ok=false;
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
		vector <char> v;
		for(int i='A'; i<'A'+n; i++) v.push_back(i);
		int a[100];
		for(int i=1; i<=k; i++) a[i]=i;
		ok=false;
		while(!ok)
		{
			for(int i=1; i<=k; i++) cout << v[a[i]-1];
			cout << endl;
			sinh(a,n,k);
		}
	}
}
