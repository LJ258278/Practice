#include <stdio.h>

int main() {
    // Array
    int num[6] = {5, 10, 15, 20, 25, 30};

    // Initialised P to be an interger
    int *p;

    // First Element
    p = num;                    
    printf("Pointer pointing to the First Element: %d\n", *p);  

    // Third Element
    p = num + 2;                
    printf("Pointer pointing to the Third Element: %d\n", *p);   

    // Last Element
    p = num + 5;                
    printf("Pointer pointing to the Last Element: %d\n", *p);    

    // Middle Element
    int middleElement = (6 - 1) / 2;   
    p = num + middleElement;    
               
    printf("Pointer pointing to the Middle Element: %d\n", *p); 
                                        
    return 0;
}