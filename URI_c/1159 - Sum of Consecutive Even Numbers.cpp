#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n,sum,i;
    while(scanf("%d",&n)==1 && n!=0)
    {
        sum=0;
        if(n%2!=0)
        {
            n++;
            for(i=n;i<n+10;i+=2)
            {
                sum+=i;
            }
        }
        else
        {
            for(i=n;i<n+10;i+=2)
            {
                sum+=i;
            }
        }
        printf("%d\n",sum);
    }
    return 0;
}
