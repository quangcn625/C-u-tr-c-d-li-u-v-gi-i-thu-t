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
		for(int i=s.size()-1; i>=0; i--)
		{
			if(s[i]=='+' || s[i]=='-' || s[i]=='*' || s[i]=='/' || s[i]=='%' || s[i]=='^')
			{
				string first = st.top();st.pop();
				string second = st.top();st.pop();
				string tmp = "(" + first + s[i] + second + ")";
				st.push(tmp);
			}
			else st.push(string(1,s[i]));//do tach ra la 1 ki tu nen phai dung cu phap nay
		}
		cout << st.top() << endl;
	}
}
