#include <stdio.h> 
void main() 
{ 
 FILE *fp1, *fp2; 
 char source[50], target[50]; 
 int ch; 
 printf("Enter the source file name: "); 
 scanf("%s", source); 
 printf("Enter the target file name: "); 
 scanf("%s", target); 
 fp1 = fopen(source, "r"); 
 if(fp1 == NULL) 
 { 
 printf("Source file cannot be opened"); 
 return; 
 } 
 fp2 = fopen(target, "w"); 
 if(fp2 == NULL) 
 { 
 printf("Target file cannot be created"); 
 fclose(fp1); 
 return; 
 } 
 while((ch = fgetc(fp1)) != EOF) 
 { 
 fputc(ch, fp2); 
 } 
 printf("\nFile copied successfully"); 
 fclose(fp1); 
 fclose(fp2); 
}
