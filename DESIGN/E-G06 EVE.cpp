#include <stdio.h>
int main() { 
    int plan;
    printf("Enter plan code (1, 2 or 3): ");
    scanf("%d", &plan);
    if (plan != 1 && plan != 2 && plan != 3){
    	printf("Impossible input, plan code\n");
		return 0;
		}
		printf("Valid plan code: %d\n", plan);
		return 0;
}
