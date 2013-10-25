#include <stack>
#include <cstdio>
using namespace std;

int main()
{
	int a[1000], n, i, k;
	while(scanf("%d",&n)==1 && n)
	{
		while(scanf("%d",&a[0])==1 && a[0])
		{
			for(i=1;i<n;i++)
				scanf("%d",&a[i]);
			stack <int> S;
			k = 1;
			for(i=0;i<n;)
			{
				if((S.empty() || S.top()!=a[i]) && k>n)
					break;
				else if(!S.empty() && S.top()==a[i])
				{
					i++;
					S.pop();
				}
				else if(a[i]==k)
				{
					k++;
					i++;
				}
				else if(k<=n)
				{
					S.push(k);
					k++;
				}
			}
			if(i==n)
				printf("Yes\n");
			else
				printf("No\n");
		}
		printf("\n");
	}
	return 0;
}
