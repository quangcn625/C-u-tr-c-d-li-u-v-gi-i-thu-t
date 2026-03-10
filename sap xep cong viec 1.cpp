#include<bits/stdc++.h>
using namespace std;

struct CV
{
	int start,finish;
};

CV a[1001];

bool cmp(CV a,CV b)
{
	return a.finish < b.finish;
}

int main()
{
	int t;
	cin >> t;
	int i;
	while(t--)
	{
		int n;
		cin >> n;
		for(i=0; i<n; i++) cin >> a[i].start;
		for(int j=0; j<n; j++) cin >> a[j].finish;
		sort(a,a+n,cmp);
		i=0;
		int cnt=1;
		for(int j=1; j<n; j++)
		{
			if(a[j].start >= a[i].finish)
			{
				i=j;
				cnt++;
			}
		}
		cout << cnt << endl;
	}
}
