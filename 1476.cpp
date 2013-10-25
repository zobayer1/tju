#include <stdio.h>

int main()
{
	int t, n, p;
	for(scanf("%d",&t);t;t--)
	{
		scanf("%d",&n);
		p = 0;
		while(n%2==0)
		{
			n /= 2;
			p++;
		}
		printf("%d %d\n",n,p);
	}
	return 0;
}
