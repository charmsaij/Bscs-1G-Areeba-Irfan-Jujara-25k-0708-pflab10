#include <stdio.h>

struct Student {
    char name[20];
    int marks;
};

int main() {
    struct Student students[5] = {
        {"Alice", 85},
        {"Bob", 92},
        {"Charlie", 78},
        {"Diana", 96},
        {"Eve", 88}
    };

    int highestIndex = 0;
    int totalMarks = 0;
     float average;int i;

    printf("Student Marks:\n");
    printf("Name\t\tMarks\n");
    

    for ( i = 0; i < 5; i++) {
        printf("%s\t%d\n", students[i].name, students[i].marks);
        totalMarks += students[i].marks;
        if (students[i].marks > students[highestIndex].marks) {
            highestIndex = i;
        }
    }

   average = totalMarks / 5.0;

    printf("\nHighest Scorer: %s with %d marks\n", students[highestIndex].name, students[highestIndex].marks);
    printf("Average Marks: %.2f\n", average);

    return 0;
}

