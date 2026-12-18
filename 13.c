#include <stdio.h>

int prime(int n)
 {
int i;
 if(n <= 1)
 return 0;
 for(i = 2; i <= n / i; i++)
 {
 if(n % i == 0)
return 0;
 }

return 1;
 }

 void main()
 {
 int key, res;
printf("Enter the numeric key: ");
scanf("%d", &key);
res = prime(key);
 if(res == 1)
 printf("%d is a Prime Number (Valid Key)", key);
 else
 printf("%d is Not a Prime Number (Invalid Key)", key);
 }
