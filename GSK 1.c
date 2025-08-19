 #include <stdio.h> 
 
int main() { 
  printf("[1] Create Array\n[2] Display Array\n[3] Insert Element\n[4] Delete " 
         "Element\n[5] Linear Search\n[6] Exit\n"); 
 
  while (1) { 
    int SIZE = 5; 
    int choice; 
    int arr[SIZE]; 
    printf("Enter your choice: "); 
    scanf("%d", &choice); 
 
    if (choice == 1) { 
      for (int i = 0; i < SIZE; i++) { 
        printf("Enter element %d: ", i); 
        scanf("%d", &arr[i]); 
      } 
      printf("Array Created\n"); 
    } else if (choice == 2) { 
      for (int i = 0; i < SIZE; i++) { 
        printf("%d ", arr[i]); 
      } 
    } else if (choice == 3) { 
      int elem, pos; 
      printf("Enter element to insert: "); 
      scanf("%d", &elem); 
 
      printf("Enter position to insert: "); 
      scanf("%d", &pos); 
 
      for (int i = SIZE - 1; i >= pos; i--) { 
        arr[i] = arr[i - 1]; 
      } 
      arr[pos] = elem; 
      SIZE++; 
    } else if (choice == 4) { 
      int elem; 
      printf("Enter element to delete: "); 
 
      for (int i = 0; i < SIZE; i++) { 
        if (arr[i] == elem) { 
          for (int j = i; j < SIZE; j++) { 
            arr[j] = arr[j + 1]; 
          } 
          SIZE--; 
        } 
 
        if (i == SIZE) { 
          printf("Element not found\n"); 
        } 
      } 
    } 
 
    else if (choice == 5) { 
      int elem; 
      printf("Enter element to search: "); 
      scanf("%d", &elem); 
 
      for (int i = 0; i < SIZE; i++) { 
    if (arr[i] == elem) { 
      printf("Element found at position %d\n", i); 
      break; 
    } 
 
    if (i == SIZE) { 
      printf("Element not found\n"); 
    } 
      } 
    } else if (choice == 6) { 
      break; 
    } 
  } 
}
 

    
    
    
    
