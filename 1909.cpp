#include <stdio.h>

int main()
{
	int r, c, s, i, k, flag, step, loop, u, v;
	char grid[10][11];
	struct instruction{ int x, y, n; } INS[111];
	while(scanf("%d%d%d",&r,&c,&s)==3)
	{
		if(!r && !c && !s) break;
		for(i=0;i<r;i++) scanf("%s",grid[i]);
		flag = k = 1;
		loop = step = 0;
		INS[0].x = u = 0, INS[0].y = v = s-1, INS[0].n = 1;
		while(flag)
		{
			if(grid[u][v]=='E') v++;
			else if(grid[u][v]=='W') v--;
			else if(grid[u][v]=='N') u--;
			else if(grid[u][v]=='S') u++;
			if(u<0 || u>=r || v<0 || v>=c)
			{
				flag = 0;
				step = k;
				break;
			}
			else
			{
				for(i=0;i<k;i++)
				{
					if(INS[i].x==u && INS[i].y==v)
					{
						loop = k - INS[i].n + 1;
						step = INS[i].n-1;
						flag = 0;
						break;
					}
				}
				if(i==k)
				{
					k++;
					INS[i].x = u, INS[i].y = v, INS[i].n = k;
				}
			}
		}
		if(loop) printf("%d step(s) before a loop of %d step(s)\n",step, loop);
		else printf("%d step(s) to exit\n",step);
	}
	return 0;
}
