#include <stdio.h>

int gcd(int a, int b)
{
	if(!b) return a;
	return gcd(b,a%b);
}

int main()
{
	int x, y, g, n;
	while(scanf("%d%d",&x,&y)==2)
	{
		g = gcd(x,y);
		n = y/g;
		printf("%d\n",n);
	}
	return 0;
}
