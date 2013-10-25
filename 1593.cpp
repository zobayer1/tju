#include <stdio.h>
#include <string.h>

char URL[1000];

int main()
{
	int t, x;
	char *p, *q, *r;
	scanf("%d",&t);
	for(x=1;x<=t;x++)
	{
		scanf("%s",URL);
		p = strtok(URL,":");
		printf("URL #%d\n",x);
		printf("Protocol = %s\n",p);
		p = strtok(0,"/");
		q = strtok(0,"");
		r = strtok(p,":");
		printf("Host     = %s\n",r);
		r = strtok(0,"");
		if(r) printf("Port     = %s\n",r);
		else printf("Port     = <default>\n");
		if(q) printf("Path     = %s\n",q);
		else printf("Path     = <default>\n");
		printf("\n");
	}
	return 0;
}
