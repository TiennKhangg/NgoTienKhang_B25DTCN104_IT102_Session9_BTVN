#include<stdio.h>
int main(){
	int n;
	printf("Moi ban nhap mot so nguyen : ");
	scanf ("%d",&n);
	int a[n];
	
	int i ;
	
	for (i = 0; i < n; i++){
			printf("\n Moi ban nhap gia tri mang a[%d]: ",i);
			scanf ("%d",&a[i]);
}
	for (i = 0; i < n; i++){
		printf("Gia tri mang cua ban la: %d\n",a[i]);
	}
	
	return 0;
}
