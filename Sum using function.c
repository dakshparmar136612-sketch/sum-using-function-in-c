#include<stdio.h>
int sum(int x, int y);
int main()
{
    int a,b,ans;
    printf("enter your value:");
    scanf("%d %d", &a, &b);
    ans = sum(a,b);
    printf("your ans is: %d",ans);
    return 0;
}
int sum(int x, int y)
{
    int z;
    z = x + y;
    return z;
}
