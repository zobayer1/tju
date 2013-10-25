#include <stdio.h>
#include <math.h>

int GCD(int a, int b)
{
	while(b)
	{
		a %= b;
		b ^= a;
		a ^= b;
		b ^= a;
	}
	return a;
}

int nCr(int n)
{
	return n*(n-1)/2;
}

int main()
{
	int a[50], i, j, n, c;
	double pi;
	while(scanf("%d",&n)==1 && n)
	{
		c = 0;
		for(i=0;i<n;i++)
			scanf("%d",&a[i]);
		for(i=0;i<n-1;i++)
			for(j=i+1;j<n;j++)
				if(GCD(a[j],a[i])==1)
					c++;
		if(c==0)
			printf("No estimate for this data set.\n");
		else
		{
			pi = sqrt((double)nCr(n)/c*6);
			printf("%lf\n",pi);
		}
	}
	return 0;
}
