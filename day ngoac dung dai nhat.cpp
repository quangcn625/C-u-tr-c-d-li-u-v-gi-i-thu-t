#include<bits/stdc++.h>
using namespace std;

int tinh(string s)
{
	int n=s.size(),res=0;
	stack <int> st;
	st.push(-1);
	for(int i=0; i<n; i++)
	{
		if(s[i] == '(') st.push(i);
		else
		{
			st.pop();
			if(st.size()>0)
			{
				int j = st.top();
				res = max(res,i-j);
			}
			else if(st.size()==0) st.push(i);
		}
	}
	return res;
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		string s;
		cin >> s;
		cout << tinh(s) << endl;
	}
}
