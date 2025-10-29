#include <stdio.h>

int main(){
	int N;
	int sum = 0;
	
	
	printf("nhap mot so nguyen: ");
	scanf("%d", &N);
	
	for(int i = 1; i <= N; i++){
		 sum += i;
	}
	
	printf("tong = %d\n", sum);
} 