#include<stdio.h>
void main()
{
   int cost=0,a[100][100],i,j,n,k,l,e;
   printf("Enter the size of array:\n");
   scanf("%d",&n);
   printf("Enter the Weights of nodes:\n");
   for(i=0;i<n;i++)
   {
        for(j=0;j<n;j++)
        {
            if(i==j)
            {
                a[i][j]=999;
            }
            else if(j<i)
            {
                printf("a[%c][%c]",i+65,j+65);
                scanf("%d",&a[i][j]);
                a[j][i]=a[i][j];
            }
        }
    }
   for(i=0;i<n;i++)
   {
        for(j=0;j<n;j++)
        {
            printf("%d\t",a[i][j]);
        }
        printf("\n");
   }
   int s=1;
   while(s<=4){
   e=999;
   for(i=0;i<n;i++)
   {
        for(j=0;j<n;j++)
        {
            if(a[i][j]<e)
            {
                e=a[i][j];
                printf("%d",e);
         	k=i;
         	l=j;
            }
	}
   }
   cost=cost+e;
   a[k][l]=a[l][k]=999;
   s++;
   }
   printf("\n");
   printf("Cost %d",cost);
   //printf("Vertex: %c  %c",k+65,l+65);

}

