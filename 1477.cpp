#include <stdio.h>

int main()
{
	int t, n, i, k;
	for(scanf("%d",&t);t;t--)
	{
		scanf("%d",&n);
		for(i=k=0;n;n>>=1,i++)
			if(n&1)
			{
				if(k!=0)
					printf(" %d",i);
				else
					printf("%d",i);
				k++;
			}
		printf("\n");
	}
	return 0;
}
