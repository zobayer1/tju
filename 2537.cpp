#include <stdio.h>
#include <string.h>

int main()
{
	int deno[4] = {25,10,5,1}, cnt[4], cent, t, x, i;
	scanf("%d",&t);
	for(x=1;x<=t;x++)
	{
		scanf("%d",&cent);
		i = 0;
		memset(cnt,0,sizeof(cnt));
		while(cent)
		{
			cnt[i] = cent / deno[i];
			cent %= deno[i++];
		}
		printf("%d %d QUARTER(S), %d DIME(S), %d NICKEL(S), %d PENNY(S)\n",x,cnt[0],cnt[1],cnt[2],cnt[3]);
	}
	return 0;
}
