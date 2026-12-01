#include<bits/stdc++.h>
using namespace std;
int main()
{
    int i;
    int n;
    scanf("%d",&n);
    for(i=0; i<n; i++)
    {
        printf("Ho");
        if(i<n-1)
            printf(" ");
        if(i==(n-1))
            printf("!\n");
    }

    return 0;
}
