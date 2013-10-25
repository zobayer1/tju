#include <stdio.h>
#include <math.h>

#define eps 1e-10

int main()
{
	int t;
	double a, b, c, x1, x2;
	for(scanf("%d",&t);t;t--)
	{
		scanf("%lf%lf%lf",&a,&b,&c);
		if(b*b < 4*a*c || fabs(a) < eps) printf("No solution!\n");
		else if(fabs(b*b-4*a*c) < eps) printf("%.3lf\n",-b/(2.0*a)+eps);
		else
		{
			x1 = (-b + sqrt(b*b-4*a*c)) / (2.0*a) + eps;
			x2 = (-b - sqrt(b*b-4*a*c)) / (2.0*a) + eps;
			if(x1 < x2) printf("%.3lf %.3lf\n",x1, x2);
			else printf("%.3lf %.3lf\n",x2, x1);
		}
	}
	return 0;
}
