#include <stdio.h>
int main(){
	int number;
	printf("Nhap so nguyen 4 chu so ");
	scanf("%d", &number);
	int number1, number2, number3, number4;
	  number1 = (number % 10);
	  number2 = (number / 10) % 10;
	  number3 = (number / 100) % 10;
	  number4 = (number /1000) % 10;
	      int S;
	      S = number1 + number2 + number3 + number4;
	      printf("S = %d",S);
	
	
	return 0;
}
