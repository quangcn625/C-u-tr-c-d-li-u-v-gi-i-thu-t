#include<bits/stdc++.h>
using namespace std;
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,k;
		cin >> n >> k;
		int a[k];
		for(int i=1; i<=k; i++) cin >> a[i];
		int i=k;
		while((n-k+i)==a[i] && i>0) i--;
		if(i==0) break;
		else
		{
			 a[i]++;
			 for(int j=i+1; j<=k; j++) a[j]=a[i]+j-i;
		}
		for(int i=1; i<=k; i++) cout << a[i] <<" ";
		cout << endl;
	}
}
