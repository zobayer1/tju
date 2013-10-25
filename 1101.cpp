#include <stdio.h>
#define lmt 0.0000000001
#define max 35

int main()
{
	int a[max], i, j, k, p, temp, ulen, dlen, ufreq, dfreq, count;
	double uavr, davr;
	while(scanf("%d",&i)==1&& i)
	{
		count = k = 1;
		a[0] = p = temp = ulen = dlen = ufreq = dfreq = 0;
		uavr = davr = 0.0;
		while(scanf("%d",&j)==1 && j)
		{
			count++;
			if(i<j)
			{
				ulen++;
				if(p>=0)
					ulen += temp;
				else
					dlen += temp;
				temp = 0;
				a[k++] = p = 1;
			}
			else if(i>j)
			{
				dlen++;
				if(p<=0)
					dlen += temp;
				else
					ulen += temp;
				temp = 0;
				a[k++] = p = -1;
			}
			else
			{
				temp++;
				a[k++] = p;
			}
			i = j;
		}
		if(temp)
		{
			if(p>0)
				ulen += temp;
			else if(p<0)
				dlen += temp;
		}
		for(i=1,p=a[0];i<count;i++)
		{
			if(a[i]!=p)
			{
				if(a[i]==1)
					ufreq++;
				else if(a[i]==-1)
					dfreq++;
				p = a[i];
			}
		}
		if(ufreq)
			uavr = (double)ulen/ufreq;
		if(dfreq)
			davr = (double)dlen/dfreq;
		printf("Nr values = %d:  %lf %lf\n",count,uavr+lmt,davr+lmt);
	}
	return 0;
}
