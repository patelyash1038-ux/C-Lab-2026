#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    FILE *fp;
    struct Student s;
    int n, i;

    fp = fopen("STUDENT.DAT", "ab");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    printf("Enter number of students to add: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s.roll);

        printf("Enter name: ");
        scanf(" %49[^\n]", s.name);

        printf("Enter total marks: ");
        scanf("%f", &s.marks);

        fwrite(&s, sizeof(s), 1, fp);
    }

    fclose(fp);

    printf("Records appended successfully");

    return 0;
}
