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
		stack <int> st;
		st.push(-1);
		int res=0;
		for(int i=0; i<s.size(); i++)
		{
			if(s[i] =='(') st.push(i);
			else 
			{
				st.pop();
				if(st.size()>0)
				{
					int j = st.top();
					res = max(res , i - j);
				}
				else if(st.size() == 0) st.push(i);
			}
		}
		cout << res << endl;
	}
}
