#include<stdio.h>

int main(){
	int a[10][10],b[10][10],c[10][10],i,j,k,m1,m2,n1,n2;
	
	printf("enter the dimensions of the a and b matrices\n");
	scanf("%d%d%d%d",&m1,&n1,&m2,&n2);
	
	if(n1!=m2){
		printf("Multiplication is not possible\n");
		exit(1);
	}
	else{
		printf("enter the first matrix\n");
		for(i=0;i<m1;i++){
			for(j=0;j<n1;j++){
				scanf("%d\n",&a[i][j]);
			
			}
		}
		printf("Enter the second matrix\n");
		for(i=0;i<m2;i++){
			for(j=0;j<n2;j++){
				scanf("%d\n",&b[i][j]);
			}
		}
	}
	
	for(i=0;i<m1;i++){
		for(j=0;j<n2;j++){
			c[i][j]=0;
			for(k=0;k<n1;k++){
				c[i][j]=c[i][j] + a[i][k]*b[k][j];
			}
		}
	}
	printf("the resultant matrix is:\n");
	
	for(i=0;i<m1;i++){
		for(j=0;j<n2;j++){
			printf("%d\t",c[i][j]);
			printf("\n");
		}
	}
	return 0;
}
