#include <stdio.h>

#define m 2006
#define S(x) ((x)*(x))

int EXP(int b, int p)
{
	if(!p) return 1;
	if(p&1) return (EXP(b,p-1)*(b%m))%m;
	return S(EXP(b,p/2))%m;
}

int main()
{
	int N;
	while(scanf("%d",&N)==1 && N)
	{
		printf("%d\n",EXP(N,N));
	}
	return 0;
}
