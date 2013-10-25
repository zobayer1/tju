#include <stdio.h>

int main()
{
 	char str1[10], str2[10];
 	int n, hi = 11, lo = 0, len;
 	//freopen("in.txt","r",stdin);
 	//freopen("out.txt","w",stdout);
 	while(scanf("%d",&n)==1)
 	{
	 	if(n==0)
	 		break;
	 	scanf("%s%s",str1,str2);
	 	if(str2[0]=='h')
 		{
		 	if(n<hi)
 				hi = n;
		}
 		else if(str2[0]=='l')
 		{
		 	if(n>lo)
 				lo = n;
		}
 		else if(str1[0]=='r')
		{
		 	if(n<hi && n>lo)
		 		printf("Stan may be honest\n");
		 	else
		 		printf("Stan is dishonest\n");
		 	hi = 11;
		 	lo = 0;
		}
	}
	return 0;
}
