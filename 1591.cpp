#include <stdio.h>
#include <math.h>

int main()
{
	int a, b, c, k = 1;
	while(scanf("%d%d%d",&a,&b,&c)==3)
	{
		if(!a && !b && !c) break;
		printf("Triangle #%d\n",k++);
		if((a==-1 && c<=b) || (b==-1 && c<=a))
			printf("Impossible.\n");
		else if(c==-1)
			printf("c = %.3lf\n",sqrt(a*a+b*b)+1e-8);
		else if(b==-1)
			printf("b = %.3lf\n",sqrt(c*c-a*a)+1e-8);
		else if(a==-1)
			printf("a = %.3lf\n",sqrt(c*c-b*b)+1e-8);
		printf("\n");
	}
	return 0;
}
