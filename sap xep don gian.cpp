#include<bits/stdc++.h>
using namespace std;

int main()
{
	int n;
	cin >> n;
	int a[100005],f[100005],res=0;
	memset(f,0,sizeof(f));
	for(int i=1; i<=n; i++) cin >> a[i];
	for(int i=1; i<=n; i++)
	{
		f[a[i]] = f[a[i]-1] + 1;
	}
	sort(f+1 , f+n+1);
	res=f[n];
	cout << n- res << endl;
}
