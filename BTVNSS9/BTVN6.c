#include<stdio.h>
int main(){
	int n;
	printf("Moi ban nhap so phan tu cua mang:");
	scanf ("%d",&n);
	int a[n];
	
	int i;
	for (i = 0; i < n; i++){
		printf("Moi ban nhap gia tri mang: ");
		scanf ("%d",&a[i]);	
	}
	
	int x;
	printf("\nMoi nhap gia tri x:");
	scanf ("%d",&x);
	int flag = 0;
	
	for(i = 0; i < n; i++){
		if ( a[i] == x){
			printf("\n x xuat hien trong mang tai vi tri a[%d]",i);
			flag = 1;
		}
	}
	if (!flag){
		printf("\n x khong xuat hien trong mang!");
	}
	return 0;
}
