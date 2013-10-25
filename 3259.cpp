#include <stdio.h>

#define max 1000000
#define lmt 1000

bool flag[max+1];
int primes[78500];
int pre[max+1];

int count_div(int n)
{
	int count = 1, k = 0, cnt=0;
	if(n&1 && !flag[n]) return 2;
	while(n>1)
	{
		if(n==2 || (n&1 && !flag[n]))
		{
			if(n==primes[k])
			{
				cnt++;
				count *= (cnt+1);
			}
			else count *= (cnt+1)*2;
			break;
		}
		if(n%primes[k]==0)
		{
			n /= primes[k];
			cnt++;
		}
		else
		{
			k++;
			if(cnt>0)
			{
				count *= (cnt+1);
				cnt = 0;
			}
		}
	}
	return count;
}

void sieve()
{
	int i, j, k;
	for(i=3;i<lmt;i+=2)
		if(!flag[i])
			for(j = i*i; j<max;j+=2*i)
				flag[j] = 1;
	primes[0] = 2;
	for(i=3,k = 1;i<max;i+=2)
		if(!flag[i])
			primes[k++] = i;
	pre[1] = 1; pre[2] = 2; pre[3] = 2;
	for(i=4;i<=max;i++)
	{
		if(i%count_div(i)==0) pre[i] = pre[i-1]+1;
		else pre[i] = pre[i-1];
	}
}


int main()
{
	int low, high;
	sieve();
	while(scanf("%d%d",&low,&high)==2)
		printf("%d\n",pre[high]-pre[low-1]);
	return 0;
}
