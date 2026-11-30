/*W.a.C.p to find the sum of even index and odd index elements seperately*/
#include<stdio.h>
int main()
{
	int n,i;
	printf("Enter the size of an array");
	scanf("%d" ,&n);
	int a[n];
	int e_sum=0,o_sum=0;
	printf("Enter the array elements:");
	for (i=0;i<n;i++)
	{
	  scanf	("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(1%2==0)
		{
			e_sum=e_sum+a[i];
		}
		else
		{
			o_sum=o_sum+a[i];
		}
	}
	printf("Sum of even undex elements= %d\n",e_sum);
	printf("Sum of odd index elements =%d\n",o_sum);
	
	return 0;
	
}
