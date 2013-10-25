#include <stdio.h>

int main()
{
	int test, turn, ps1, ps2;
	char p1[2], p2[2];
	for(scanf("%d",&test);test;test--)
	{
		ps1 = ps2 = 0;
		for(scanf("%d",&turn);turn;turn--)
		{
			scanf("%s%s",p1,p2);
			if(p1[0]!=p2[0])
			{
				if((p1[0]=='R'&&p2[0]!='P')||(p1[0]=='P'&&p2[0]!='S')||(p1[0]=='S'&&p2[0]!='R')) ps1++;
				else ps2++;
			}
		}
		if(ps1>ps2) printf("Player 1\n");
		else if(ps1<ps2) printf("Player 2\n");
		else printf("TIE\n");
	}
	return 0;
}
