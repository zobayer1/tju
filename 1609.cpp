#include <stdio.h>
#include <string.h>

int device[21];
bool flag[21];

int main()
{
	int n, m, c, i, p, total, maxcon, burn, test = 1;
	while(scanf("%d%d%d",&n,&m,&c)==3)
	{
		if(!n && !m && !c) break;
		maxcon = total = burn = 0;
		for(i=1;i<=n;i++)
		{
			scanf("%d",&device[i]);
			flag[i] = 0;
		}
		for(i=0;i<m;i++)
		{
			scanf("%d",&p);
			if(!burn)
			{
				if(!flag[p]) total += device[p];
				else total -= device[p];
				flag[p] ^= 1;
				if(total>c) burn = 1;
				if(total>maxcon) maxcon = total;
			}
		}
		printf("Sequence %d\n",test++);
		if(burn) printf("Fuse was blown.\n\n");
		else printf("Fuse was not blown.\nMaximal power consumption was %d amperes.\n\n",maxcon);
	}
	return 0;
}
