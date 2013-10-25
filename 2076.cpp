#include <cmath>
#include <cstdio>
using namespace std;

int main()
{
	int t, n;
	double p, eps = 10e-8;
	for(scanf("%d",&t);t;t--)
	{
		scanf("%lf",&p);
		n = (int)(eps + sqrt(p));
		printf("%d\n",n);
	}
	return 0;
}
