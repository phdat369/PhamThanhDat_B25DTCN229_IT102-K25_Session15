#include <stdio.h>
#include <math.h>
int n;
int array[100];
int tong(int n,int array[]){
	int tong=0;
	for(int i=0;i<n;i++){
		tong=tong+array[i];
	}
	return tong;
}
int main(){
	printf("Nhap so phan tu cua mang : ");
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	int c=tong(n,array);
	printf("Tong cac phan tu trong mang la : %d ",c);
}
