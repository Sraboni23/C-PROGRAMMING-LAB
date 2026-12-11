/*W.A.C.P to perform insertion sort*/
#include<stdio.h>
int main()
{
	int a[100],n,i,j,temp;
	printf("Enter the size of an array:");
	scanf("%d",&n);
	
	printf("Enter array elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++)
	{
		temp=a[i];
		j=i-1;
		while(j>=0 && temp<a[j])
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=temp;
	}
	printf("Sorted array:\n");
	for(i=0;i<n;i++)
	{
		printf("%d,",a[i]);
	}
	return 0;
 } 

