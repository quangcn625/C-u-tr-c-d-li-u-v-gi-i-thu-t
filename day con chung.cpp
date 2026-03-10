#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,m,k;
		cin >> n >> m >> k;
		long long a[n],b[m],c[k];
		for(int i=0; i<n; i++) cin >> a[i];
		for(int i=0; i<m; i++) cin >> b[i];
		for(int i=0; i<k; i++) cin >> c[i];
		int check=0, m1=0, m2=0, m3=0;
		while(m1 < n && m2 < m && m3 < k)
		{
			if(a[m1]==b[m2] && b[m2]==c[m3])
			{
				check++;
				cout << a[m1] <<" ";
				m1++;
				m2++;
				m3++;
			}
			else if(a[m1] <= b[m2] && a[m1] <= c[m3]) m1++;
			else if(b[m2] <= a[m1] && b[m2] <= c[m3]) m2++;
			else m3++;
		}
		if(check == 0) cout << "NO";
		cout << endl;
	}
}
