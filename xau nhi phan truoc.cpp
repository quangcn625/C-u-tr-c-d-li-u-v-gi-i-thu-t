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
		int n=s.length()-1;
		while(s[n]=='0' && n>=0) 
		{
			s[n]='1';
			n--;
		}
		if(n<0)
		{
			for(int i=0; i<s.length(); i++) s[i]='1';
		}
		else
		{
			s[n]='0';
		}
		cout << s << endl;
	}
}
