#include <stdio.h>
#include <string.h>

int roman[100];
char input[100];

int main()
{
	roman['I'] = 1;
	roman['V'] = 5;
	roman['X'] = 10;
	roman['L'] = 50;
	roman['C'] = 100;
	roman['D'] = 500;
	roman['M'] = 1000;
	int n, len, dec, i;
	for(scanf("%d",&n);n;n--)
	{
		scanf("%s",input);
		len = strlen(input);
		dec = 0;
		for(i=len-1;i>=0;i--)
		{
			if(i>0 && roman[input[i]] > roman[input[i-1]])
			{
				dec += (roman[input[i]] - roman[input[i-1]]);
				i--;
			}
			else dec += roman[input[i]];
		}
		printf("%d\n",dec);
	}
	return 0;
}
