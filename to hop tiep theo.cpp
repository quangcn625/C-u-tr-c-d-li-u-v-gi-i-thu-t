#include<bits/stdc++.h>
using namespace std;
int n,k;
int a[100],b[100];
bool ok=false;
void sinh()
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
		ok=false;
		cin >> n >> k;
		for(int i=1; i<=k; i++) cin >> a[i], b[i]=a[i];
		sinh();
		for(int i=1; i<=k; i++){
			cout << a[i] << " ";
		}
		if(ok) cout << k << endl;
		else
		{
			int dem=0;
			for(int i=1; i<=k; i++)
			{
				for(int j=1; j<=k; j++)
				{
					if(b[i]==a[j]) dem++;
				}
			}
			cout << k-dem << endl;
		}
	}
}
