#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		long long F[50];
		F[0]=1;F[1]=1;F[2]=2;
		cin >> n;
		for(int i=3; i<=n; i++)
		{
			F[i]=F[i-1]+F[i-2]+F[i-3];
		}
		cout << F[n] << endl;
	}
}
