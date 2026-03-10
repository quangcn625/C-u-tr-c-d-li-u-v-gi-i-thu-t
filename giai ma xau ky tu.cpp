#include<bits/stdc++.h>
using namespace std;

void solve(string s)
{
	stack <int> st1;
	stack <string> st2;
	int cnt=0;
	string tmp;
	for(int i=0; i<s.size(); i++)
	{
		if(isdigit(s[i])) cnt += s[i]-'0';
		else if(isalpha(s[i])) tmp += s[i];
		else if(s[i]=='[')
		{
			st1.push(cnt);
			st2.push(tmp);
			cnt=0;
			tmp="";
		}
		else if(s[i]==']')
		{
			int a=st1.top();st1.pop();
			string b="";
			for(int i=0; i<a; i++) b = b + tmp;
			tmp = st2.top() + b;
			st2.pop();
		}
	}
	cout << tmp << endl;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		string s;
		cin >> s;
		solve(s);
	}
}
