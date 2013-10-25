#include <cstring>
#include <cstdio>
#include <algorithm>

#define MAXN 101
#define MAXM 100001

using namespace std;

bool m[MAXM+10];
int use[MAXM+10], a[MAXN], c[MAXN];

int main()
{
    int n, v, i, j;
    while(scanf("%d%d", &n, &v)==2 && (n || v))
    {
        for(i=0; i<n; i++) scanf("%d", &a[i]);
        for(i=0; i<n; i++) scanf("%d", &c[i]);
        if(v<0)
        {
                printf("0\n");
                continue;
        }
        fill(m, m+(v+1), 0);
        for(i=0,m[0]=1; i<n; i++)
        {
            fill(use, use+(v+1), 0);
            for(j=a[i]; j<=v; j++)
            {
                if(!m[j])
                {
                    use[j] = use[j-a[i]]+1;
                    if(use[j] <= c[i]) m[j] |= m[j-a[i]];
                }
                else use[j] = 0;
            }
        }
        for(i=1,j=0; i<=v; i++) j += m[i];
        printf("%d\n", j);
    }
    return 0;
}
