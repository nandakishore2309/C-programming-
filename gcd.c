#include <stdio.h>

int main(void)
 { 
    int a, b, c, *p, *q;
    p = &a;
    q = &b;
    
    printf("Enter two numbers: ");
    if (scanf("%d%d", p, q) != 2) {
        return 1; 
    }
    
    
    while (*q != 0)
    {
      c = *q;
      *q = *p % *q; 
      *p =c;
    } 
    
    printf("GCD=%d\n", *p);
    return 0;
 }

