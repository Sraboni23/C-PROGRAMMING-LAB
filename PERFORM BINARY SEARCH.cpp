/*W.A.C.P to perform binary search*/
#include<stdio.h>
int main()
{
	int i,key,n,flag=0;
	int low=0,high,mid,found=0;
	printf("Enter the size of an array:");
	scanf("%d",&n);
	int a[n];
	printf("Enter the sorted elements of the array:");
	for (i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Enter element to search");
	scanf("%d",&key);
	high=n-1;
	while(low<=high)
	{
		int mid=(low+high)/2;
		if(a[mid]==key)
		{
			printf("Element has been found%d\n",mid+1);
			flag=1;
			break;
		}
		else if(key>a[mid])
		{
			low=mid+1;
		}
		else
		{
			high=mid-1;
		}
	}
	if(flag==0)
	printf("Element not found");
	return 0;
}
