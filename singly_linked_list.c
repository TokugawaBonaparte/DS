#include <stdio.h>
#include <stdlib.h>
struct node{
    int elem;
    struct node* next_node;
}; 
struct node* linked_list(int n){ // makes a linked list
    struct node* head = NULL;

    struct node* previous;

    int val;
    int i = 0;
    while(i < n){
        scanf("%i",&val);
        if(head == NULL){
            head = malloc(sizeof(struct node));
            /*bhoside vale, current ki value kahi aur stored hai aur head pointer mai dalne se kuch nahi horaha.
            my message to you : https://youtube.com/shorts/ReApRAAoCVE?si=cI3S3YnP3235nZtB 
            *(head) = current;
            current.elem = val;
            current.next_node = 0;
            previous = head;
            */ 
            head->elem = val;
            head->next_node = 0; 
            previous = head;
        }
        else{
            struct node* ptr = malloc(sizeof(struct node));
            (*ptr).elem = val;
            ptr->next_node = 0;
            previous->next_node = ptr; // ptr is the place where current is stored     
            previous = ptr;       
        }
        i++;
    }
    return head;
}
void display_linked_list(struct node* head){ // displays it using the address to the 1st node.
    for(struct node* i = head; i != 0; ){
        printf("%i", i->elem);
        i = i->next_node;
    }
}
void delete_linked_list(struct node* head){
    struct node* ptr = head;
    struct node* next = head;
    while(ptr != NULL){
        next = (*ptr).next_node;
        free(ptr);
        ptr = next;
    }
}
int main(){
    int num;
    scanf("%i",&num);
    // display_linked_list(linked_list(scanf("%i"))); will give function linked_list value 1, the number of inputs instead of the inputed value
    display_linked_list(linked_list(num));
}