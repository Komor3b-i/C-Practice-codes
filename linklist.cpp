#include <stdio.h>
#include <stdlib.h>

 struct node {
	int x;
	struct node *next;
};

typedef struct node nd;
nd *head , *p;

int main(){
int num;
int ans;
int sum;
int lowest;
int highest;

head = (nd*)malloc(sizeof(nd));
p=head;
printf("Enter a number:");
scanf("%d", &p->x);
if (p->x > highest) {
            highest = p->x;  
        }
        if (p->x < lowest) {
            lowest = p->x;   
        }

printf("Press 1 to enter another num:");
scanf("%d", &ans);

while (ans == 1) {
        p->next = (nd*)malloc(sizeof(nd));
        p->next->x = num;
        p = p->next;
        printf("Enter a number:");
        scanf("%d", &p->x);

        printf("Press 1 to enter another num:");
        scanf("%d", &ans);
        if (p->x > highest) {
            highest = p->x; 
        }
        if (p->x < lowest) {
            lowest = p->x;   
        }
    }
p->next=NULL;


p=head;
while(p!=NULL){
	sum+= p->x;
	printf("%d ", p->x);
	p=p->next;
	
}
printf("\nsum is : %d\n", sum);
printf("highest value is : %d\n", highest);
printf("lowest value is : %d\n", lowest);
return 0;
}
