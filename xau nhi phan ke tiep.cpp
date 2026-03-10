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
		int n=s.size()-1;
		while(s[n]=='1' && n>=0) n--;
		if(n<0) 
		{
			for(int i=0; i<s.size(); i++) s[i]='0';
		}
		else
		{
			s[n]='1';
			for(int i=n+1; i<s.size(); i++) s[i]='0';
		}
		cout << s << endl;
	}
}
