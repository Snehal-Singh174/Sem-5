#include<stdio.h>
#include<time.h>
int partition(int a[],int p,int r)
{       int i,j,x;
	x=a[r];
	i=p-1;
	int temp,swap;
	for(j=p;j<=r-1;j++)
	{
		if(a[j]<=x)
		{
			i++;
			temp=a[i];
			a[i]=a[j];
			a[j]=temp;
		}
		
		
	}	
		swap=a[i+1];
		a[i+1]=a[r];
		a[r]=swap;
		return i+1;
	
}
void quick(int a[],int p,int r)
{
	
        int q;
	if(p<r)
	{
	    q=partition(a,p,r);
	    quick(a,p,q-1);
	    quick(a,q+1,r);
	}
     printf("value of q:%d\n",q);
}

int main()
{
     clock_t start,end;
     double cpu_time;
     int n,a[10],i,p,r;
     printf("Enter the number of element\n");
     scanf("%d",&n);
     printf("Enter array\n");
     for(i=0;i<n;i++)
	{
	    scanf("%d",&a[i]);

	}
     p=0;
	r=n-1;
     quick(a,p,r);
	printf("Array after sorting\n");
     for(i=0;i<n;i++)
	{
	    printf("%d\t",a[i]);
	}
return 0;	
}

