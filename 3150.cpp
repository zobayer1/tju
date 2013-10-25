#include <stdio.h>

int gcd(int a, int b)
{
	while(b) b^=a^=b^=a%=b;
	return a;
}

int main()
{
	int t, x, a, b, g, l;
	scanf("%d",&t);
	for(x=1;x<=t;x++)
	{
		scanf("%d%d",&a,&b);
		g = gcd(a,b);
		l = a/g*b;
		printf("%d %d %d\n",x,l,g);
	}
	return 0;
}
