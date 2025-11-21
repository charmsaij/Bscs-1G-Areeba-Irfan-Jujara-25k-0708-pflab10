#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 4
#define MAX_COURSES 10
#define COURSE_NAME_LEN 20

typedef struct
{
    char name[20];
    char courses[MAX_COURSES][COURSE_NAME_LEN];
    int courseCount;
} Student;

int main()
{
    
    Student students[4] = {
        {"Alice", {"Math", "Physics", "Chemistry"}, 3},
        {"Bob", {"English", "History"}, 2},
        {"Charlie", {"Math", "Biology", "Physics", "Art"}, 4},
        {"Diana", {"ComputerScience", "Math"}, 2}};

    int choice;
    char searchCourse[25];

    while (1)
    {
        printf("\n==== Student Course Management ====\n");
        printf("1. Show all students and their courses\n");
        printf("2. Find students taking a specific course\n");
        printf("3. Identify overloaded students (more than 3 courses)\n");
        printf("4. Exit\n");
        printf("Select an option: ");
        scanf("%d", &choice);

        switch (choice)
        {

        case 1:
            printf("\n--- Student Course List ---\n");
            for (int i = 0; i < MAX_STUDENTS; i++)
            {
                printf("%s: ", students[i].name);
                for (int j = 0; j < students[i].courseCount; j++)
                {
                    printf("%s ", students[i].courses[j]);
                }
                printf("\n");
            }
            break;

        case 2:
            printf("Enter course to search: ");
            scanf("%s", searchCourse);

            printf("\nStudents taking %s:\n", searchCourse);
            for (int i = 0; i < MAX_STUDENTS; i++)
            {
                for (int j = 0; j < students[i].courseCount; j++)
                {
                    if (strcmp(students[i].courses[j], searchCourse) == 0)
                    {
                        printf("%s\n", students[i].name);
                        break;
                    }
                }
            }
            break;

        case 3:
            printf("\n--- Overloaded Students (more than 3 courses) ---\n");
            for (int i = 0; i < MAX_STUDENTS; i++)
            {
                if (students[i].courseCount > 3)
                {
                    printf("%s (%d courses)\n", students[i].name, students[i].courseCount);
                }
            }
            break;

        case 4:
            printf("Exiting...\n");
            return 0;

        default:
            printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}