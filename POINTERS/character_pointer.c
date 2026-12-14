#include <stdio.h>
#include <stdint.h> 

int main() {
    char ch;
    printf("Enter an alphabet : ");
    scanf(" %c", &ch);       
    char *ptr = &ch; // Pointer to the character variable       
    printf("Memory Address (%%p)  : %p\n", (void *)ptr);
    printf("Value in Hex (%%x)    : %x\n", *ptr);
    return 0;
}
