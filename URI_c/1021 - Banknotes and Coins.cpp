#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a,b,c,d,e,f,g,h,i,k,j,l;
    long long total_cents;
    double n;
    scanf("%lf",&n);
    total_cents=llround(n*100.0);
    long long notes=total_cents/100;
    long long cents=total_cents%100;
    a=notes/100;
    b=(notes%100)/50;
    c=((notes%100)%50)/20;
    d=(((notes%100)%50)%20)/10;
    e=((((notes%100)%50)%20)%10)/5;
    f=(((((notes%100)%50)%20)%10)%5)/2;
    g=((((((notes%100)%50)%20)%10)%5)%2)/1;
    h=cents/50;
    i=(cents%50)/25;
    j=((cents%50)%25)/10;
    k=(((cents%50)%25)%10)/5;
    l=((((cents%50)%25)%10)%5)/1;
    printf("NOTAS:\n%d nota(s) de R$ 100.00\n%d nota(s) de R$ 50.00\n%d nota(s) de R$ 20.00\n%d nota(s) de R$ 10.00\n%d nota(s) de R$ 5.00\n%d nota(s) de R$ 2.00\n",a,b,c,d,e,f);
    printf("MOEDAS:\n%d moeda(s) de R$ 1.00\n%d moeda(s) de R$ 0.50\n%d moeda(s) de R$ 0.25\n%d moeda(s) de R$ 0.10\n%d moeda(s) de R$ 0.05\n%d moeda(s) de R$ 0.01\n",g,h,i,j,k,l);
    return 0;
}
