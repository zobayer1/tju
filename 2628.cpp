#include <cstdio>
#include <cstring>
using namespace std;

#define MAX 101

char X[MAX], Y[MAX];
int c[MAX][MAX];

int LCSlength(int m, int n){
	int i, j;
	for(i=1;i<=m;i++)
		c[i][0] = 0;
	for(j=0;j<=n;j++)
		c[0][j] = 0;
	for(i=1;i<=m;i++){
		for(j=1;j<=n;j++){
			if(X[i-1]==Y[j-1])
				c[i][j] = c[i-1][j-1]+1;
			else if(c[i-1][j]>=c[i][j-1])
				c[i][j] = c[i-1][j];
			else
				c[i][j] = c[i][j-1];
		}
	}
	return c[m][n];
}

void rev(int n)
{
	int i, j;
	for(i=0,j=n-1;i<j;i++,j--)
		Y[i] ^= Y[j] ^= Y[i] ^= Y[j];
}

int main(){
	int n1, n2, n3, t;
	for(scanf("%d",&t);t;t--)
	{
		scanf("%s%s",X,Y);
		n1 = strlen(X);
		n2 = strlen(Y);
		n3 = LCSlength(n1, n2);
		if(n2==n3) printf("YES\n");
		else
		{
			rev(n2);
			n3 = LCSlength(n1, n2);
			if(n2==n3) printf("YES\n");
			else printf("NO\n");
		}
	}
	return 0;
}
