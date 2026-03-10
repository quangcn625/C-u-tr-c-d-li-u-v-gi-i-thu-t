#include<bits/stdc++.h>
using namespace std;

int main()
{
	stack <int> st;
	string s;
	int t,x;
	cin >> t;
	while(t--)
	{
		cin >> s;
		if(s == "PUSH")
		{
			cin >> x;
			st.push(x);
		}
		else if(s == "POP")
		{
			if(!st.empty()) st.pop();
			else continue;
		}
		else
		{
			if(st.empty()) cout << "NONE" << endl;
			else cout << st.top() << endl;
		}
	}
}
