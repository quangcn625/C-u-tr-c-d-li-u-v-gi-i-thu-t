#include<bits/stdc++.h>
using namespace std;

int main()
{
	stack <int> st;
	string s;
	int n;
	while(cin >> s)
	{
		if(s == "push")
		{
			cin >> n;
			st.push(n);
		}
		else if( s == "pop")
		{
			if(!st.empty()) st.pop();
			else
			{
				cout << "empty" << endl;
				break;
			}
		}
		else
		{
			if(st.empty())
			{
				cout << "empty" << endl;
				break;
			}
			vector <int> v;
			while(!st.empty())
			{
				int tmp=st.top();
				v.push_back(tmp);
				st.pop();
			}
			for(int i=v.size()-1; i>=0; i--) 
			{
				st.push(v[i]);
				cout << v[i] <<" ";
			}
			cout << endl;
		}
	}
}
