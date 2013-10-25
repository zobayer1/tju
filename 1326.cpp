#include<stdio.h>
#include<string.h>

int main()
{
	int l,i,c,p;
	char s[1003];

	while(scanf("%s",s)==1)
	{
		l=strlen(s);

		for(p=0,i=0;i<l;i++)
		{
			
			if(s[i]=='D'||s[i]=='T')
			{
				c=3;
				if(p!=3)printf("3");
			}
			else if(s[i]=='L')
			{
				c=4;
				if(p!=4)printf("4");
			}
			else if(s[i]=='M'||s[i]=='N')
			{
				c=5;
				if(p!=5)printf("5");
			}
			else if(s[i]=='R')
			{
				c=6;
				if(p!=6)printf("6");
			}
			else if(s[i]=='B'||s[i]=='F'||s[i]=='P'||s[i]=='V')
			{
				c=1;
				if(p!=1)printf("1");
			}
			else if(s[i]=='C'||s[i]=='G'||s[i]=='J'||s[i]=='K'||s[i]=='Q'||s[i]=='S'||s[i]=='X'||s[i]=='Z')
			{
				c=2;
				if(p!=2)printf("2");
			}
			else c=0;
			p=c;
		}

		
		printf("\n");
	}

	return 0;
}

