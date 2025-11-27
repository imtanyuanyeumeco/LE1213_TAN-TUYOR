#include <stdio.h>

int main() {
    FILE *fp;
    int n, i;
    char name[50], course[50];
    int age;
    
    printf("Writing Student Database:\n");
    printf("How many students do you want to record? ");
    scanf("%d", &n);
    getchar();

   
    fp = fopen("student_records.txt", "w");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter Name: ");
        fgets(name, sizeof(name), stdin);

        printf("Enter Age: ");
        scanf("%d", &age);
        getchar(); 

        printf("Enter Course: ");
        fgets(course, sizeof(course), stdin);

        fprintf(fp, "Student %d\n", i + 1);
        fprintf(fp, "Name: %s", name);
        fprintf(fp, "Age: %d\n", age);
        fprintf(fp, "Course: %s\n", course);
    }

    fclose(fp);
    printf("\nStudent records successfully saved to file.\n");

    fp = fopen("student_records.txt", "r");
    if (fp == NULL) {
        printf("Error reading file!\n");
        return 1;
    }

    printf("\nReading Student Database:\n");

    char line[100];

    while (fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}