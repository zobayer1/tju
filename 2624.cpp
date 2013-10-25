#include <stdio.h>
#include <string.h>
#include <ctype.h>

int parse(char *str)
{
	int len = strlen(str), i, n = 0, carry = 1, m;
	for(i=0;i<len;i++)
	{
		if(isdigit(str[i])) carry = str[i]-'0';
		else
		{
			if(str[i]=='m') m = 1000;
			else if(str[i]=='c') m = 100;
			else if(str[i]=='x') m = 10;
			else if(str[i]=='i') m = 1;
			n += carry * m;
			carry = 1;
		}
	}
	return n;
}

void degen(char *str, int n)
{
	int i, j, k = 0, p;
	p = n%10;
	if(p==1) str[k++] = 'i';
	else if(p>1){ str[k++] = 'i'; str[k++] = p+'0';}
	n /= 10;
	if(n==0){ str[k] = 0; return;}
	p = n%10;
	if(p==1) str[k++] = 'x';
	else if(p>1){ str[k++] = 'x'; str[k++] = p+'0';}
	n /= 10;
	if(n==0){ str[k] = 0; return;}
	p = n%10;
	if(p==1) str[k++] = 'c';
	else if(p>1){ str[k++] = 'c'; str[k++] = p+'0';}
	n /= 10;
	if(n==0){ str[k] = 0; return;}
	p = n%10;
	if(p==1) str[k++] = 'm';
	else if(p>1){ str[k++] = 'm'; str[k++] = p+'0';}
	n /= 10;
	if(n==0){ str[k] = 0; return;}
}

void rev(char *str)
{
	int i, j;
	for(i=0,j=strlen(str)-1;i<j;i++,j--)
		str[i] ^= str[j] ^= str[i] ^= str[j];
}

int main()
{
	char num1[10], num2[10], res[10];
	int n1,n2,n3,t;
	for(scanf("%d",&t);t;t--)
	{
		scanf("%s%s",num1,num2);
		n1 = parse(num1);
		n2 = parse(num2);
		n3 = n1 + n2;
		degen(res, n3);
		rev(res);
		printf("%s\n",res);
	}
	return 0;
}
