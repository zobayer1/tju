#include<stdio.h>
int main()
{
	int a,b,i,n,x,y;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		scanf("%d%d",&a,&b);
		if(a<b || (a+b)%2 || (a-b)%2)
			printf("impossible\n");
		else
		{
			x=(a-b)/2;
			y=a-x;
			if( x<0 || y<0)
				printf("impossible\n");
			else if(x>y)
				printf("%d %d\n",x,y);
			else
				printf("%d %d\n",y,x);
		}
	}
	return 0;
}
