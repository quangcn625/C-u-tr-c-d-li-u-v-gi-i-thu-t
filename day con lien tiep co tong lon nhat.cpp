#include<bits/stdc++.h>
using namespace std;

int n, a[10000];
int solve()
{
	int sum1=0;
	int sum2=-1e9;
	for(int i=0; i<n; i++)
	{
		sum1+=a[i];
		if(sum2<sum1) sum2=sum1;
		if(sum1<0) sum1=0;
	}
	return sum2;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n;
		for(int i=0; i<n; i++) cin >> a[i];
		cout << solve() << endl;
	}
}
