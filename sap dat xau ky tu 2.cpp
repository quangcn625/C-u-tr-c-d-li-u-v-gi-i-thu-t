#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int k;
		string s;
		cin >> k >> s;
		int a[10000]={0},cnt=0;
		for(int i=0; i<s.size(); i++)
		{
			a[s[i]]++;
			if(cnt<a[s[i]]) cnt=a[s[i]];
		}
		//cnt so phan tu nhieu nhat
		if((cnt-1)*(k-1) > s.size()-cnt) cout <<"-1";
		else cout <<"1";
		cout << endl;
	}
}
