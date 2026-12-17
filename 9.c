#include <stdio.h> 
struct participant 
{ 
 char name[50]; 
 int id; 
 float marks; 
}; 
void main() 
{ 
 struct participant p[50]; 
 int n, i; 
 float sum = 0, avg; 
 printf("Enter number of participants: "); 
 scanf("%d", &n); 
 for(i = 0; i < n; i++) 
 { 
 printf("\nEnter details of Participant %d\n", i+1); 
 printf("Enter Name: "); 
 scanf("%s", p[i].name); 
 printf("Enter Enrollment ID: "); 
 scanf("%d", &p[i].id); 
 printf("Enter Exam Score: "); 
 scanf("%f", &p[i].marks); 
 sum = sum + p[i].marks; 
 } 
 avg = sum / n; 
 printf("\nBatch Average Score = %0.2f\n", avg); 
 printf("\nParticipants Eligible for Distinction:\n"); 
 printf("Name\t\tEnrollment ID\tScore\n"); 
 for(i = 0; i < n; i++) 
 { 
 if(p[i].marks > avg) 
 { 
 printf("%s\t\t%d\t\t%.2f\n", p[i].name, p[i].id, p[i].marks); 
 } 
 } 
}
