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
		stack <string> st;
		int n=s.size();
		for(int i=n-1; i>=0; i--)
		{
			if(s[i]=='+' || s[i]=='-' || s[i]=='*' || s[i]=='/')
			{
				string a = st.top();st.pop();
				string b = st.top();st.pop();
				string tmp = a + b + s[i];
				st.push(tmp);
			}
			else st.push(string(1,s[i]));
		}
		cout << st.top() << endl;
	}
}
