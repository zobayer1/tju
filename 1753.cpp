#include <cstring>
#include <cstdio>
using namespace std;

typedef unsigned long long int LLU;
LLU temp[3], store[3], res[100001], p[3];

LLU find_min()
{
 	LLU min = temp[0];
 	for(int i=1;i<3;i++)
 		if(min>temp[i])
 			min = temp[i];
 	return min;
}

int main()
{
 	LLU i, j, n, recieve;
 	while(scanf("%llu%llu%llu%llu",&p[0],&p[1],&p[2],&n)==4)
 	{
		memset(res,0,sizeof(res));
 		res[1] = 1;
 		for(i=0;i<3;i++)
 			store[i] = 1;
 		for(i=2;i<=n+1;i++)
 		{
		 	temp[0] = res[store[0]]*p[0];
		 	temp[1] = res[store[1]]*p[1];
		 	temp[2] = res[store[2]]*p[2];
		 	recieve = find_min();
		 	for(j=0;j<3;j++)
		 		if(temp[j]==recieve)
		 			store[j]++;
		 	res[i] = recieve;
		}
		printf("%llu\n",res[n+1]);
	}
	return 0;
}
