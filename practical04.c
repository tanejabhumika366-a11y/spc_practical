#include <stdio.h> 
 
int main() 
{ 
    char name[50];    
    int age;    
    float maths, science, english; 
    float total, percentage; 
 
    printf("Enter your name: "); 
    scanf("%d\n", &name); 
 
    printf("Enter your age: "); 
    scanf("%d\n", &age); 
 
    printf("Enter marks in Mathematics: ");    
    scanf("%f", &maths); 
 
    printf("Enter marks in Science: ");    
    scanf("%f", &science); 
 
    printf("Enter marks in English: ");     
    scanf("%f", &english); 
 
    total = maths + science + english;     
    percentage = total / 3.0; 
 
    printf("\n========== STUDENT DETAILS ==========\n"); 
    printf("Student's Name : %s\n", name);     
    printf("Student's Age : %d years\n", age);     
    printf("Student's Marks In Maths : %.2f\n", maths); 
    printf("Student's Marks In Science : %.2f\n", science);    
    printf("Student's Marks In English : %.2f\n", english);    
    printf("Student's Total Marks: %.2f\n", total);     
    printf("Student's Percentage : %.2f%%\n", percentage);     
    printf("=====================================\n"); 
 
    return 0; 
} 
 
