#include<stdio.h>
#include<math.h>
int main (){
	int n;
	printf("So phan tu cua mang:");
	scanf ("%d",&n);
	int a[n];
	
	int i;
	for (i = 0; i < n; i++){
		printf("So phan tu thu %d: ",i);
		scanf ("%d",&a[i]);
	}
	
	int sum = 0;
	int prime_number(int x) {
    	if (x < 2) return 0;
    	for (int i = 2; i <= sqrt(x); i++) {
        	if (x % i == 0)
            return 0;
    }
    return 1;
	}
	printf("\nCac so nguyen to trong mang la: ");
    for (int i = 0; i < n; i++) {
        if (prime_number(a[i])) {
            printf("%d ", a[i]);
            sum += a[i];
        }
	}
	printf("\nTong cac so nguyen to : %d",sum);
	
	return 0;
}
