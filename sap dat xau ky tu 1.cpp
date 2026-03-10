#include<bits/stdc++.h>
using namespace std;

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		string s;
		cin >> s;
		int a[100000]={0},res=0;
		for(int i=0; i<s.length(); i++)
		{
			a[s[i]]++;
			if(res<a[s[i]]) res=a[s[i]];
		}
		if(res <= s.length()-res && s.length() % 2 == 0) cout << "1";
		else if(res <= (s.length()/2)+1 && s.length() % 2 !=0) cout <<"1";
		else cout <<"-1";
		cout << endl;
	}
}
