/*** Humble Numbers ***/

#include <cstdio>
using namespace std;

int temp[4], store[4], res[5843];

int find_min()
{
 	int min = temp[0];
 	for(int i=1;i<4;i++)
 		if(min>temp[i])
 			min = temp[i];
 	return min;
}

int main()
{
 	int i, j, n, recieve;
 	res[1] = 1;
 	for(i=0;i<4;i++)
 		store[i] = 1;
 	for(i=2;i<=5842;i++)
 	{
	 	temp[0] = res[store[0]]*2;
	 	temp[1] = res[store[1]]*3;
	 	temp[2] = res[store[2]]*5;
	 	temp[3] = res[store[3]]*7;
	 	recieve = find_min();
	 	for(j=0;j<4;j++)
	 		if(temp[j]==recieve)
	 			store[j]++;
	 	res[i] = recieve;
	}
	while(scanf("%d",&n)==1)
	{
	 	if(n==0)
	 		break;
	 	printf("The %d",n);
	 	if(n%100>=10 && n%100 <=20)
	 		printf("th");
	 	else if(n%10==2)
	 		printf("nd");
	 	else if(n%10==3)
	 		printf("rd");
	 	else if(n%10==1)
	 		printf("st");
	 	else
	 		printf("th");
	 	printf(" humble number is %d.\n",res[n]);
	}
	return 0;
}
