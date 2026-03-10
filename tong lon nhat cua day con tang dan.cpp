#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t,n,a[1005],F[1005];
	cin >> t;
	while(t--)
	{
		cin >> n;
		for(int i=1; i<=n; i++) cin >> a[i];
		int kq=0;
		for(int i=1; i<=n; i++)
		{
			F[i]=a[i];
			for(int j=1; j<i; j++) 
			{
				if(a[j] < a[i]) F[i] = max(F[i] , F[j] + a[i]);
			}
			kq = max(kq , F[i]);
		}
		cout << kq << endl;
	}
}
