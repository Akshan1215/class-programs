
#include <stdio.h> 
void main() 
{ 
 char fname[50], lname[10], name[100]; 
 int i = 0, j = 0, len = 0, limit; 
 printf("Enter First Name: "); 
 scanf("%s", fname); 
 printf("Enter Last Name Initial: "); 
 scanf("%s", lname); 
 printf("Enter Wristband Character Limit: "); 
 scanf("%d", &limit); 
 while(fname[i] != '\0') 
 { 
 name[i] = fname[i]; 
 i++; 
 } 
 name[i] = ' '; 
 i++; 
 while(lname[j] != '\0') 
 { 
 name[i] = lname[j]; 
 i++; 
 j++; 
 } 
 name[i] = '\0'; 
 while(name[len] != '\0') 
 { 
 len++; 
 } 
 printf("\nCombined Name: %s", name); 
 printf("\nLength of Name: %d", len); 
 if(len <= limit) 
 printf("\nName fits on the wristband"); 
 else 
 printf("\nName exceeds the wristband character limit"); 
}
