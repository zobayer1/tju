#include <stdio.h>
#include <string.h>

void sort(char *str)
{
	int i, j, len = strlen(str);
	for(i=1;i<len;i++)
	{
		for(j=i;j>0;j--)
		{
			if(str[j-1]>str[j])
			{
				str[j-1] ^= str[j];
				str[j] ^= str[j-1];
				str[j-1] ^= str[j];
			}
			else break;
		}
	}
}

int main()
{
	char str[10];
	int n, i, p, max;
	while(scanf("%d",&n)==1 && n)
	{
		for(max=-1,i=0;i<n;i++)
		{
			scanf("%s",str);
			sort(str);
			sscanf(str,"%d",&p);
			if(max < p) max = p;
		}
		printf("%d\n",max);
	}
	return 0;
}
