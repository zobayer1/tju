#include <stdio.h>

bool isVwl(char c)
{
	return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
}

int main()
{
	int n, i, p;
	char str[50];
	for(scanf("%d",&n);n;n--)
	{
		scanf("%s",str);
		p = isVwl(str[0]) ? 0 : 1;
		for(i=p;str[i];i++) printf("%c",str[i]);
		printf("%cow\n",p? str[0] : 'c');
	}
	return 0;
}
