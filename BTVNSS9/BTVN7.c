#include<stdio.h>
int main(){
	
	int n;
	printf("  Moi ban nhap so mang:");
	scanf ("%d",&n);
	int a[n];
	
	int i;
	for(i = 0; i < n; i++){
		printf("Moi ban nhap gia tri mang:");
		scanf ("%d",&a[i]);
	}

	int j = n - 1;
	i = 0;
	while(i<j){
		int temp = a[i];
		a[i] = a[j];
		a[j] = temp;
		i++;
		j--;
	}
	printf("  Mang sau khi dao nguoc la: ");
	for (i = 0; i < n; i++){
		printf("%d ", a[i]);
	}
	
	return 0;
}
