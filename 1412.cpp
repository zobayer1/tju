/*** Above Average ***/

#include <stdio.h>
using namespace std;

int main()
{
	int count ,sum, avr, t,n,i, a[1001];
	double per;
	scanf("%d",&t);
	for(;t;t--)
	{
		sum = 0;
		scanf("%d",&n);
		for(i=0;i<n;i++)
		{
			scanf("%d",&a[i]);
			sum += a[i];
		}
		avr = sum/n;
		count = 0;
		for(i=0;i<n;i++)
			if(a[i]>avr)
				count++;
		per = (double)count/n*100;
		printf("%.3lf%%\n",per);
	}
	return 0;
}
