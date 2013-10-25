#include <stdio.h>

int main()
{
	int t;
	long long m, n;
	for(scanf("%d",&t);t;t--)
	{
		scanf("%lld%lld",&m,&n);
		printf("%lld\n",(m-1)+m*(n-1));
	}
	return 0;
}
