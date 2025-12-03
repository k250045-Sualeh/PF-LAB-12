#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct{
    char name[50];
    int marks;
}Student;

int main(){
    int n;


    printf("Enter the number of students: ");
    scanf("%d",&n);
    
    Student*s=(Student*)malloc(n*sizeof(Student));

    for(int i=0;i<n;i++){
        printf("Enter the name of student: ");
        scanf("%s",s[i].name);
        
        printf("Enter Marks: ");
        scanf("%d",s[i].marks);
    }
    printf("Students who got more than 75 marks:");
    for(int i=0;i<n;i++){
        if(s[i].marks>75){
            printf("%s----%d",s[i].name,s[i].marks);
        }
    }
    free(s);
    return 0;
}