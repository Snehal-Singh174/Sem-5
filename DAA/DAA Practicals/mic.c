#include<stdio.h>
#include<stdlib.h>
int main()
{
  int d[100],i,j,n,N,c[100][100],s,cm,k1,k=0,d1[100];
  printf("Enter number of coins\n");
  scanf("%d",&n);
  printf("Enter the coin for change\n");
  scanf("%d",&N);
  printf("Enter the coins available\n");
  for(i=1;i<=n;i++)
  {
  	scanf("%d",&d[i]);
  }
  for(i=1;i<=n;i++)
  {
  	c[i][0]=0;
  }
  for(i=1;i<=n;i++)
  {
    for(j=1;j<=N;j++)
    {
    	if(i==1 && j<d[i])
    	{
    		c[i][j]=999;
    	}
    	else if(i==1)
    	{
    		c[i][j]=1+c[1][j-d[i]];
    	}
    	else if(j<d[i])
    	{
    		c[i][j]=c[i-1][j];
    	}
    	else
    	{
    		if(1+c[i][j-d[i]]<c[i-1][j])
    		{
    			c[i][j]=1+c[i][j-d[i]];
    		}
    		else
    		{
    			c[i][j]=c[i-1][j];
    		}
    	}
    }
  }
  for(i=1;i<=n;i++)
  {
  	printf("d[%d]:\t %d\n",i,d[i]);
  	for(j=1;j<=N;j++)
  	{
  	 	printf("%d\t",c[i][j]);
  	}
  	printf("\n");
  }
  i=n;
  j=N;
  s=c[i][j];
  //printf("%d\n",s);
  printf("Making change for %d units\n",N);
  printf("coin\tvalue\n");
  do
  {
  	cm=c[i-1][j];
  //	printf("%d\n",cm);
  	if(s!=cm)
  	{
  		j=j-d[i];
  		printf("d[%d]:\t %d\n",i,d[i]);
  		d1[k]=d[i];
  		k++;
  		s=c[i][j];
  	}
  	else
  	{
  		i=i-1;
  		s=c[i][j];
  	}	
  }while(s!=0);
  printf("Number of coins %d\n",k);
  printf("coins are { ");
  for(k1=0;k1<k;k1++)
  {
  	printf("%d ",d1[k1]);
  }
  printf("}");
  return 0;
}
