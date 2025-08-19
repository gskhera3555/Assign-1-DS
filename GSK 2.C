#include<stdio.h>
int main()
{int a[30],n,i,j,k;
printf("How many elements are there in array?");
scanf("%d",&n);

printf("enter the elements of array:");
for(i=0;i<n; i++)
{
	printf("enter the elements ");
	scanf("%d",&a[i]);
}
printf("RUN1");
printf("the original array :");
for(i=0;i<n;i++)
	printf("%d",a[i]);
	
for(i=0;i<n;i++)
{
	for(j=i+1;j<n;j++)
	{
		if (a[i]==a[j])
			{
				for(k=j;k<n-1;k++)
				{
					a[k]=a[k+1];
				}
				n=n-1;
				j=j-1;
			}
	}
}

printf("the elements in array after deleting the duplicate values: ");
for (i=0;i<n;i++)
	printf("%d",a[i]);
}


