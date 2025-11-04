#include <stdio.h>
int main(){
	int n;
	printf("Moi ban nhap so mang:");
	scanf ("%d",&n);
	int a[n];
	
	int i;
	float average, sum;
	for(i = 0; i < n; i++){
		printf("Moi ban nhap gia tri mang %d:",i);
		scanf ("%d",&a[i]);
		sum += a[i];
	}
	
	average = sum / n;
	
	printf("Gia tri trung binh cua cac mang la: %f", average);
	return 0;
}
