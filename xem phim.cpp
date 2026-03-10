#include<bits/stdc++.h>
using namespace std;

int c,n,A[105],C[105][25005];

int qhd()
{
	memset(C,0,sizeof(C));
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=c; j++)
		{
			C[i][j] = C[i-1][j];
			if(j>=A[i]) C[i][j] = max(C[i-1][j],C[i-1][j-A[i]]+A[i]);
		}
	}
	return C[n][c];
}

int main()
{
	cin >> c >> n;
	for(int i=1; i<=n; i++) cin >> A[i];
	cout << qhd() << endl;
}
