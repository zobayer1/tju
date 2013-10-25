#include <stdio.h>

char str[111];

void print(int lng, char *s)
{
	int i;
	if(lng)
	{
		for(i=0;s[i];i++)
		{
			if(s[i]>='A' && s[i]<='Z') printf("_%c",s[i]+32);
			else printf("%c",s[i]);
		}
	}
	else
	{
		for(i=0;s[i];i++)
		{
			if(s[i]=='_') printf("%c",s[++i]-32);
			else printf("%c",s[i]);
		}
	}
	printf("\n");
}

int main()
{
	int i, j, flag = 1, lng = -1, start = 1;
	scanf("%s",str);
	if(str[0]>='a' && str[0]<='z')
	{
		for(i=1;str[i];i++)
		{
			if(!str[i+1] && str[i]=='_')
			{
				flag = 0;
				break;
			}
			if(start && str[i]>='A' && str[i]<='Z') lng = 1; // JAVA
			else if(start && str[i]=='_') lng = 0; // C++
			if(lng!=-1) start = 0;
			if((!start && !lng && str[i]>='A' && str[i]<='Z') || (!start && lng && str[i]=='_') || (str[i]=='_' && str[i+1]=='_'))
			{
				flag = 0;
				break;
			}
		}
	}
	else flag = 0;
	if(flag==0) printf("Error!\n");
	else print(lng,str);
	return 0;
}
