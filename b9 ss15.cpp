#include <stdio.h>
#include <math.h>
void min(int n,int array[]){
	int count;
	int minDisplay=100;
	for(int i=0;i<n;i++){
		count=0;
		for(int j=0;j<n;j++){
			if(array[i]==array[j]){
				count++;
			}
		}
		if(count<minDisplay){
			minDisplay=count;
		}
	}
	printf("\nCac phan tu xuat hien it nhat %d lan : ",minDisplay);
	for(int i=0;i<n;i++){
		count=0;
		for(int j=0;j<n;j++){
			if(array[i]==array[j]){
				count++;
			}
		}
		if(count==minDisplay){
			printf("%d ",array[i]);
		}
	}		
	}

int main(){
	int n;
	printf("Nhap so phan tu cua mang : ");
	scanf("%d",&n);
	int array[n];
	for(int i=0;i<n;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("Mang ban dau :");
	for(int i=0;i<n;i++){
		printf(" %d ",array[i]);
	}
	min(n,array);
}
