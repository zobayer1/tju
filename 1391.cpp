#include <string>
#include <iostream>
#include <map>
using namespace std;

int main()
{
	int d, t, i, cost, total;
	string s1;
	map <string, int> M;
	map <string, int> :: iterator it;
	ios::sync_with_stdio(false);
	while(cin >> d >> t)
	{
		for(i=0;i<d;i++)
		{
			cin >> s1 >> cost;
			M.insert(pair<string, int>(s1,cost));
		}
		for(i=0;i<t;i++)
		{
			total = 0;
			while(cin >> s1)
			{
				if(s1==".") break;
				total += M[s1];
			}
			cout << total << endl;
		}
		M.clear();
	}
	return 0;
}
