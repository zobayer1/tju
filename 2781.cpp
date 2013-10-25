#include <stdio.h>
#include <string.h>

char s1[10][100], s2[100];

int main()
{
	int m, n, i, j;
	scanf("%d",&m);
	for(i=0;i<m;i++)
		scanf("%s",s1[i]);
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		scanf("%s",s2);
		for(j=0;j<m;j++)
			if(strstr(s2,s1[j])!=NULL)
				break;
		if(j<m) printf("A new hero discovered\n");
		else printf("Just an ordinary person\n");
	}
	return 0;
}
