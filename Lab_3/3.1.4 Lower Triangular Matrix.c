#include<stdio.h>
int main()
{
	int m,n,i,j,aa[5][5],flag=1;
	printf("Enter no of rows, columns: ");
	
	scanf("%d%d",&m,&n);
	printf("Enter elements of matrix:");
	
	for(i=0;i<m;i++)
		{
			for(j=0;j<n;j++)
				{
					scanf("%d",&aa[i][j]);
				}
		}
	if(m==n)
	{
	for(i=0;i<m;i++)
		{
			for(j=i+1;j<n;j++)
				{
					if(aa[i][j]!=0)
					{
						flag=0;
					}
				}
		}
		if(flag==1){
			printf("Lower triangular matrix\n");
		}
		else
			printf("Not a lower triangular matrix\n");
	}
	else
		printf("Matrix must be square matrix\n");
}


