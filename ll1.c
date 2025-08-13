#include <stdio.h>
#include <stdlib.h>
typedef struct Node {
     int num;
     struct Node *next;
} Node;

int main() {
  
   
    Node *first = (Node *)malloc(sizeof(Node));
    first->num = 10;
     Node *second = (Node *)malloc(sizeof(Node));
     second->num = 20;
     Node *third = (Node *)malloc(sizeof(Node));
     third->num = 30;
     first->next = second; 
    second->next = third; 
    third->next = NULL;   
    printf("Linked List: ");
    Node* temp = first;
      while(temp) {
      printf("%d ", temp->num);
      temp = temp->next;
    }

    return 0;
}