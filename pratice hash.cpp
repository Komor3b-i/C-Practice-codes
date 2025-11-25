#include <stdio.h>

#define TABLE_SIZE 7

int hash(int num){
	return num % TABLE_SIZE;
}
int linearProbing(int pos){
	return (pos +1) % TABLE_SIZE;
}
int quadraticProbing(int num, int count){
	return (num + (count * count)) % TABLE_SIZE;
}
void insert( int num, int hashtable[], int choice){
	int pos = hash(num);
	int count = 1;
	
	while(hashtable[pos] != 0){
	
	if(choice == 1){
		pos = linearProbing(pos);
	}else if(choice == 2){
		pos = quadraticProbing(num, count);
		count ++;
	}
}
	hashtable[pos] = num;
	
		printf("Hashtable contents: ");
	for (int i = 0; i < TABLE_SIZE; i++){
		printf("%d ", hashtable[i]);
	}
	printf("\n");
}

int main (){
	int num;
	int hashtable[TABLE_SIZE] = {0};
	int choice;
	do{
	
		printf("1. Linear Probing\n");
			printf("2. Quadratic Probing\n");
			printf("Enter choice: ");
			scanf("%d", &choice);
			}while(choice < 1 && choice > 2);
			
		do{
			printf("Enter integer(0 to exit): ");
			scanf("%d", &num);
			if(num!=0){
				insert(num, hashtable, choice);
			}
		}while(num !=0);
		return 0;
}

