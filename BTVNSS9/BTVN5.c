#include<stdio.h>
int main (){
	int n;
	printf("Moi ban lap so mang:");
	scanf ("%d",&n);
	int a[n];
	int count_even = 0;
	int count_odd = 0;
	
	int i;
	for (i = 0; i < n; i++){
		printf("Moi ban nhap gia tri mang:");
		scanf ("%d",&a[i]);
	}
	
	printf("So chan trong mang :");
	for ( i = 0; i < n; i++){
		if ( a[i] % 2 == 0){
			printf(" %d",a[i]);	
			count_even++;
		}
	}
	
	printf("\nSo le trong mang :");
	for ( i = 0; i < n; i++){
		if ( a[i] % 2 != 0){
			printf(" %d",a[i]);
			count_odd++;
		}
	}
	
	printf("\nMang co %d so chan",count_even);
	printf("\nMang co %d so le",count_odd);
	
	return 0;
}
