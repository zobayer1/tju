#include <stdio.h>

int main()
{
	int t, i, add, score;
	char str[100];
	for(scanf("%d",&t);t;t--)
	{
		scanf("%s",str);
		add = score = 0;
		for(i=0;str[i];i++)
		{
			if(str[i]=='O') score += ++add;
			else add = 0;
		}
		printf("%d\n",score);
	}
	return 0;
}
