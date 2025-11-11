#include <stdio.h>
#include <math.h>
int sap_xep(int n,int array[]){
	for(int i=0;i<n;i++){
		int temp;
		for(int j=0;j<n-i-1;j++){
			if(array[j]>array[j+1]){
				temp=array[j];
				array[j]=array[j+1];
				array[j+1]=temp;
			}
		}
	}
	printf("Mang da sap xep la : ");
	for(int i;i<n;i++){
		printf(" %d",array[i]);
	}
}
int main(){
	int n;
	int array[n];
	printf("Nhap so phan tu cua mang : ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	sap_xep(n,array);
}
