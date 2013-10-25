#include <stdio.h>
#include <string.h>

#define v 599
#define maxval 599

int coins[600];
char nway[600][100];

void add(char *num1, char *num2, char *res)
{
	int len1 = strlen(num1), len2 = strlen(num2), i, j, carry, k, a, b;
	for(i=len1-1,j=len2-1,k=carry=0; i>=0 || j>=0 || carry; i--,j--)
	{
		a = (i>=0)? num1[i]-'0' : 0;
		b = (j>=0)? num2[j]-'0' : 0;
		res[k++] = (a+b+carry)%10 + '0';
		carry = (a+b+carry)/10;
	}
	res[k] = 0;
	for(i=0,j=k-1;i<j;i++,j--) res[i] ^= res[j] ^= res[i] ^= res[j];
}

int main()
{
	int i, j, n, c;
	char res[100];
	strcpy(nway[0],"1");
	for(i=v;i>0;i--)
		coins[i-1] = i;
	for(i=0;i<v;i++)
	{
		c = coins[i];
		for(j=c;j<=maxval;j++)
		{
			add(nway[j],nway[j-c],res);
			strcpy(nway[j],res);
		}
	}
	while(scanf("%d",&n)==1 && n)
	{
		printf("%s\n",nway[n]);
	}
	return 0;
}
