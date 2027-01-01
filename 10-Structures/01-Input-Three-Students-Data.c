#include<stdio.h>
#include<string.h>
struct student{
    char name[99];
    int roll;
    float cgpa;
};

int main(){
    struct student s1;
    s1.roll = 1234;
    s1.cgpa = 9.8;
    strcpy(s1.name, "Ritam Das");

    struct student s2;
    s2.roll = 5678;
    s2.cgpa = 9.2;
    strcpy(s2.name, "Sonu The Great");

    struct student s3;
    s3.roll = 9101;
    s3.cgpa = 7.8;
    strcpy(s3.name, "Agun Bojha");

    printf("=================================================\n");
    printf("                Student Data                     \n");
    printf("-------------------------------------------------\n");
    printf("Name:           %s\n", s1.name);
    printf("Roll:           %d\n", s1.roll);
    printf("CGPA:           %.2f\n", s1.cgpa);
    printf("-------------------------------------------------\n");
    printf("Name:           %s\n", s2.name);
    printf("Roll:           %d\n", s2.roll);
    printf("CGPA:           %.2f\n", s2.cgpa);
    printf("-------------------------------------------------\n");
    printf("Name:           %s\n", s3.name);
    printf("Roll:           %d\n", s3.roll);
    printf("CGPA:           %.2f\n", s3.cgpa);
    printf("-------------------------------------------------\n");
    printf("                                   End of Data   \n");
    printf("=================================================\n");

    return 0;
}