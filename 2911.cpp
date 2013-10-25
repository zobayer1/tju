#include <cstdio>
#include <cstring>
using namespace std;

int main()
{
 	int l, n, len, i, j, key, k;
 	char irr[21][2][25], wrd[25];
 	while(scanf("%d%d",&l,&n)==2)
 	{
	 	for(i=0;i<l;i++)
			scanf("%s%s",irr[i][0],irr[i][1]);
		for(j=0;j<n;j++)
		{
		 	scanf("%s",wrd);
		 	len = strlen(wrd);
		 	key = -1;
			for(i=0;i<l;i++)
			{
			 	if(strcmp(irr[i][0],wrd)==0)
			 	{
					key = i;
					break;
				}
			}
			if(key!=-1)
				printf("%s\n",irr[key][1]);
			else
			{
			 	if(wrd[len-1]=='y' && !(wrd[len-2]=='a'||wrd[len-2]=='e'||wrd[len-2]=='i'||wrd[len-2]=='o'||wrd[len-2]=='u'))
			 	{
				 	wrd[len-1] = '\0';
					printf("%sies\n",wrd);
				}
				else if(wrd[len-1]=='o'||wrd[len-1]=='s'||wrd[len-1]=='x'||(wrd[len-1]=='h'&&(wrd[len-2]=='c'||wrd[len-2]=='s')))
					printf("%ses\n",wrd);
				else
					printf("%ss\n",wrd);	
			}
		}
	}
	return 0;
}
