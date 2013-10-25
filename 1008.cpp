#include <iostream>
#include <string>

#define N 200
#define M 202

using namespace std;

int key[N], array[N][M], cycle[N];

int main()
{
    int n;
   
    while((cin >> n) && n)
    {
        for(int i = 0; i < n; i++)
        {
            cin >> key[i];
            key[i]--;
        }
       
        for(int i = 0; i < n; i++)
        {
            array[0][i] = i;
           
            for(cycle[i] = 1; cycle[i] < M; cycle[i]++)
            {
                array[cycle[i]][i] = key[array[cycle[i]-1][i]];
               
                if(array[cycle[i]][i] == i)
                    break;
            }
        }
       
        int k;
        string str, str2;
       
        while((cin >> k) && k)
        {
            getchar();
            getline(cin, str, '\n');
           
            while(str.length() < n)
                str.push_back(' ');
           
            str2.resize(n);
           
            for(int i = 0; i < n; i++)
                str2[array[k%cycle[i]][i]] = str[i];
           
            cout << str2 << endl;
        }
       
        cout << endl;
    }
   
    return 0;
}
