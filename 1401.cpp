#include <stdio.h>
#include <string.h>

char str1[100001], str2[100001];

int main(){
	int flag, i, j, k, len1, len2;
	while(scanf("%s%s",str1,str2)==2){
		len1 = strlen(str1);
		len2 = strlen(str2);
		flag = 1;
		k = 0;
		for(i=0;i<len1;i++){
			for(j=k;j<len2;j++){
				if(str1[i]==str2[j])
					break;
			}
			if(j==len2){
				flag = 0;
				break;
			}
			k = j+1;
		}
		if(flag)
			printf("Yes\n");
		else
			printf("No\n");
	}
	return 0;
}
