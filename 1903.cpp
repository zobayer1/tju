#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int indx[100];

struct data {
	char word[10];
	int cnt[26], len;
} d[100];

int comp(const void *a, const void *b)
{
	if(strcmp(d[*(int *)a].word,d[*(int *)b].word)>0) return 1;
	return -1;
}

int main()
{
	int n=0, i, j, flag, len;
	char str[10];
	while(scanf("%s",d[n].word)==1)
	{
		if(strcmp(d[n].word,"XXXXXX")==0) break;
		indx[n] = n;
		for(i=0;d[n].word[i];i++)
			d[n].cnt[d[n].word[i]-'a']++;
		d[n].len = i;
		n++;
	}
	qsort(indx,n,sizeof(int),comp);
	while(scanf("%s",str)==1)
	{
		if(strcmp(str,"XXXXXX")==0) break;
		int count[26] = {0};
		flag = 0;
		for(len=0;str[len];len++)
			count[str[len]-'a']++;
		for(i=0;i<n;i++)
		{
			if(len==d[indx[i]].len)
			{
				for(j=0;j<26;j++)
					if(d[indx[i]].cnt[j]!=count[j])
						break;
				if(j==26)
				{
					flag = 1;
					printf("%s\n",d[indx[i]].word);
				}
			}
		}
		if(!flag) printf("NOT A VALID WORD\n");
		printf("******\n");
	}
	return 0;
}
