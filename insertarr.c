#include <stdio.h>
void insert(int arr[], int *n, int element, int position) {
    for (int i = *(n-1); i >= position-1; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position - 1] = element;
    (*n)++;
}
void delete(int arr[], int *n, int position) {
    for (int i = position - 1; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*n)--;
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[10];
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int choice;
    while (1) {
        printf("Menu:\n");
        printf("1. Insert an element at a specific position\n");
        printf("2. Delete an element from a specific position\n");
        printf("3. Linear search\n");
        printf("4. Traverse the array\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: {
                int element, position;
                printf("Enter the element to insert: ");
                scanf("%d", &element);
                printf("Enter the position to insert: ");
                scanf("%d", &position);
                if (position > 0 && position <= n + 1) {
                    insert(arr, &n, element, position);
                }
                   }}
               /* //} else {
                  //  printf("Invalid position\n");
                //}
                 break;
            }
            case 2: {
                int position;
                printf("Enter the position to delete: ");
                scanf("%d", &position);
                if (position > 0 && position <= n) {
                    delete(arr, &n, position);
                } else {
                    printf("Invalid position\n");
                }
                break;
            }
            default:
                printf("Invalid choice\n");
        }
    }
*/}
 for(int i=0;i<n;i++){
                        printf("%d", arr[i]);
 }
    return 0;
}