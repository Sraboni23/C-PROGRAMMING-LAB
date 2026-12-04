/*W.A.C.P to perform linear search*/
#include<stdio.h>
int main()
{
	int n,i,key,found=0,arr[50];
	printf("Enter the size of the array:");
	scanf("%d",&n);
	printf("Enter the array elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);
	}
	
	printf("Enter the key value to search:");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(arr[i]==key)
		{
			printf("Elements found at position %d,i+1");
			found=1;
			break;
		}
	}
	if(found=0)
	{
		printf("Elements not found,");
	}
	return 0;

}

