#include <stdio.h>
int main()
{
    double a,r;
    int n;
    double t,nt,sum;
    scanf("%lf %lf",&a,&r);
    scanf("%d",&n);
    if(n<1)
    {
        printf("Invalid number of terms.");
        return 0;
    }
    t=a;
    sum=0.0;
    printf("GP Series: ");
    for(int i=1;i<=n;i++)
    {
        sum=sum+t;
        printf("%lf ",t);
        nt=t;
        t=t*r;
    }
    printf("\nThe nth term is: %lf",nt);
    printf("\nThe sum of GP series is: %lf",sum);

    return 0;
}