/*** Jolly Jumpers ***/

#include <cstdio>
using namespace std;

int rec[3001], num[3001];

int main(){
	int t, n, i, k, diff;
	while(scanf("%d",&t)==1){
		for(i=1;i<=t;i++){
			scanf("%d",&num[i]);
			rec[i] = 0;
		}
		k = 1;
		for(i=1;i<t;i++){
			diff = (num[i]>num[i+1]) ? (num[i]-num[i+1]) : (num[i+1]-num[i]);
			if(diff<=0 || diff>=t){
				k = 0;
				break;
			}
			else{
				if(rec[diff]==1){
					k = 0;
					break;
				}
				else
					rec[diff] = 1;
			}
		}
		if(k)
			printf("Jolly\n");
		else
			printf("Not jolly\n");
	}
	return 0;
}
