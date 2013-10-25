#include <stdio.h>
#include <string.h>

char str[25];

inline bool isVwl(char c)
{
	return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
}

int main()
{
	int len, i, twice, triCon, triVwl, vwlCnt, flag;
	while(scanf("%s",str)==1)
	{
		if(!strcmp(str,"end")) break;
		len = strlen(str);
		twice = triCon = triVwl = vwlCnt = flag = 0;
		for(i=0;i<len;i++)
		{
			if(isVwl(str[i])) vwlCnt++;
			if(i<len-1 && str[i]!='e' && str[i]!='o' && str[i]==str[i+1])
			{
				flag = 1;
				break;
			}
			if(i<len-2 && ((isVwl(str[i]) && isVwl(str[i+1]) && isVwl(str[i+2]))||(!isVwl(str[i]) && !isVwl(str[i+1]) && !isVwl(str[i+2]))))
			{
				flag = 1;
				break;
			}
		}
		printf("<%s> is ",str);
		if(flag==1 || !vwlCnt) printf("not acceptable.\n");
		else printf("acceptable.\n");
	}
	return 0;
}
