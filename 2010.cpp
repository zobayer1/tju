#include <stdio.h>

#define max 10001

bool flag[max];
int primes[1234];

void sieve()
{
	int k = 1, i, j, t;
	primes[0] = 2;
	for(i=3;i<101;i+=2)
		if(!flag[i])
			for(j=i*i,t=i+i;j<max;j+=t)
				flag[j] = 1;
	for(i=3;i<max;i+=2)
		if(!flag[i])
			primes[k++] = i;
}

int main()
{
	sieve();
	int n, i, j, sum, count;
	while(scanf("%d",&n)==1 && n)
	{
		if(n==2 || (n&1 && !flag[n])) count = 1;
		else count = 0;
		for(i=0;primes[i]<n;i++)
		{
			sum = 0;
			for(j=i;primes[j]<n;j++)
			{
				sum += primes[j];
				if(sum==n)
				{
					count++;
					break;
				}
				if(sum>n) break;
			}
		}
		printf("%d\n",count);
	}
	return 0;
}
