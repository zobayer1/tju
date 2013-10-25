#include <stdio.h>

inline int T(int n)
{
	if(n&1)
		return (n+1)/2 * n;
	return n/2 * (n+1);
}

int main()
{
	int N, n, k, sum, i, t;
	scanf("%d",&N);
	for(t=1;t<=N;t++)
	{
		scanf("%d",&n);
		for(i=1,sum=0;i<=n;i++)
		{
			sum += i*T(i+1);
		}
		printf("%d %d %d\n",t,n,sum);
	}
	return 0;
}
