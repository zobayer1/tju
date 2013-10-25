#include <stdio.h>
#include <string.h>

int main()
{
	char str[10000], start[30], *ptr;
	char name[20][30];
	int n, p, i, t, s;
	for(scanf("%d",&t);t;t--)
	{
		getchar();
		gets(str);
		gets(start);
		scanf("%d",&n);
		p = 0;
		ptr = strtok(str," ");
		while(ptr)
		{
			strcpy(name[p],ptr);
			if(!strcmp(name[p],start)) s = p;
			p++;
			ptr = strtok(0," ");
		}
		printf("%s\n",name[(s+((n-1)%p))%p]);
	}
	return 0;
}
