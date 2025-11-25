#include <stdio.h>
#include <stdlib.h>

struct node {
	int x;
	struct node *next;
};

typedef struct node nd;
nd *head, *p;
int  main(){
	int num;
	int ans;
	int sum;
	int lowest;
	int highest;
	
head = (nd*)malloc(sizeof(nd));
p = head;
printf("Enter number:");
scanf("%d", &p->x);
if(p->x > highest){
	highest = p->x;
}
if(p->x < lowest){
	lowest = p->x;
}
printf("Press 1 to Continue:");

scanf("%d", &ans);
while(ans == 1){
	p->next = (nd*)malloc(sizeof(nd));
	p->next->x = num;
	p=p->next;
	printf("Enter number:");
scanf("%d", &p->x);
if(p->x > highest){
	highest = p->x;
}
if(p->x < lowest){
	lowest = p->x;
}
printf("Press 1 to Continue:");
scanf("%d", &ans);
}p->next = NULL;
p=head;
while(p!=NULL){
	sum+=p->x;
	printf("%d\n", p->x);
	p=p->next;
}
printf("Sum is : %d\n ", sum);
printf("Highest is : %d\n", highest);
printf("Lowest is : %d\n", lowest);
return 0;
}




