#include<stdio.h>
int main()
{
    int p1[10][3];int p2[10][3];int sum[20][3];
    int n1,n2,i,j,k=0;
    printf("enter number of terms in first polynomial:");
    scanf("%d",&n1);
    printf("enter the coefficients and exponents of first polynomial:\n");
    for(i=0;i<n1;i++)
    scanf("%d %d",&p1[i][0],&p1[i][1]);
    printf("enter number of terms in second polynomial:");
    scanf("%d",&n2);
    printf("enter the coefficients and exponents of second polynomial:\n");
    for(i=0;i<n2;i++)
    scanf("%d %d",&p2[i][0],&p2[i][1]);
    for(i=0;i<n1;i++)
    {
        for(j=0;j<n2;j++)
        {
            if(p1[i][1]==p2[j][1])
            {
                sum[k][0]=p1[i][0]+p2[j][0];
                sum[k][1]=p1[i][1];
                k++;
            }
        }
    }
    printf("\nresult polynomial is:\n");
    for(i=0;i<k;i++)
    printf("%dx^%d ",sum[i][0],sum[i][1]);
    
}
