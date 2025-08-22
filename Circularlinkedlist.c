#include <stdio.h>
#include <stdlib.h>  // ? Required for malloc() and exit()

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;  // Head pointer
void create() 
{ 
 	struct node *ptr,*temp;  
	 	int i,n,val; 
 	printf("Enter Number of Elements\n");  
	 	scanf("%d",&n);  
		 	for(i=0;i<n;i++) 
 	{ 
 	 	ptr=(struct node*)malloc(sizeof(struct node));  
		printf("Enter the data of node %d: ", i);  	 
		scanf("%d",&val);  
		ptr->data=val;  	
		ptr->next=NULL;  	
 	if(head==NULL) 
 	 	{ 
 	 	 	head=ptr;  	 	 
			temp=head; 
 	 	} 	 
 	 	else 
 	 	{ 
 	 	 	temp->next=ptr;  	 
		 	temp=ptr; 
 	 	 	temp->next=head; 
 	 	} 
 	} 
}
void display() 
{ 
 	if(head==NULL) 
     	{ 
         	 	printf("List is Empty!!!\n"); 
     	}     
		  	else      	{ 
     	 	struct node *temp;    
      	 	temp=head; 
         	printf("The linked list is:\n");          	
		 	while(temp->next!=head) 
        	 	 { 
              	 	printf("%d->",temp->data); 
             	 	temp=temp->next; 
         	 	} 
         	 	printf("%d->%d",temp->data,head->data); 
     	} 
}  

int main() {
    create();
    display();
    return 0;
}



