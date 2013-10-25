#include <string.h>
#include <stdio.h>
#include <math.h>

#define pi 3.141592653589793
#define R 6378.00

char city[100][40];
double coord[100][2];

double sph_dis(double, double, double, double);

int main()
{
	int k = 0, i, j, p;
	double dis;
	char temp1[40], temp2[40];
	while(scanf("%s",city[k])==1 && city[k][0]!='#')
	{
		scanf("%lf%lf",&coord[k][0],&coord[k][1]);
		k++;
	}
	while(scanf("%s%s",temp1,temp2)==2 && temp1[0]!='#' && temp2[0] !='#')
	{
		p = 0;
		for(i=0;i<k;i++)
		{
			if(strcmp(city[i],temp1)==0)
			{
				if(strcmp(temp1,temp2)==0)
				{
					p = 1;
					dis = 0;
					break;
				}
				for(j=0;j<k;j++)
				{
					if(strcmp(city[j],temp2)==0)
					{
						p = 1;
						dis = sph_dis(coord[i][0]*pi/180,coord[i][1]*pi/180,coord[j][0]*pi/180,coord[j][1]*pi/180);
						break;
					}
				}
				break;
			}
		}
		printf("%s - %s\n",temp1,temp2);
		if(p==1)
			printf("%.0lf km\n",dis);
		else
			printf("Unknown\n");
		printf("\n");
	}
	return 0;
}

double sph_dis(double p_lat, double p_long, double q_lat, double q_long)
{
	return (acos(sin(p_lat)*sin(q_lat)+cos(p_lat)*cos(q_lat)*cos(p_long)*cos(q_long)+cos(p_lat)*cos(q_lat)*sin(p_long)*sin(q_long))*R);
}
