#include<bits/stdc++.h>
using namespace std;

int sosanh(char a)
{
	if(a=='^') return 5;
	if(a=='*' || a=='/') return 4;
	if(a=='+' || a=='-') return 3;
	return 2;
}

void solve()
{
	string s,ans;
	cin >> s;
	int n=s.size();
	stack <char> st;
	for(int i=0; i<n; i++)
	{
		if(s[i] >= 'A' && s[i] <= 'Z') ans = ans + s[i];
		else if(s[i] >= 'a' && s[i] <= 'z') ans = ans + s[i];
		else if(s[i] == '(') st.push(s[i]);
		else if(s[i] == ')')
		{
			while(st.size() && st.top() != '(')
			{
				ans = ans + st.top();
				st.pop();
			}
			st.pop();
		}
		else if(s[i] == '+' || s[i] =='-' || s[i] =='*' || s[i]=='/' || s[i]=='^')
		{
			while(st.size() && sosanh(st.top())>=sosanh(s[i]))
			{
				ans = ans + st.top();
				st.pop();
			}
			st.push(s[i]);
		}
	}
	
	while(st.size())
	{
		if(st.top() != '(') ans = ans + st.top();
		st.pop();
	}
	cout << ans << endl;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		solve();
	}
}
