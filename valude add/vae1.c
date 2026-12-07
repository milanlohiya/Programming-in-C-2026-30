#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int rollNo;
    float marks[3];
    float cgpa;
};

// Input student details and compute CGPA using pointers
void inputStudents(struct Student *s, int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]", (s + i)->name);
        printf("Roll No: ");
        scanf("%d", &(s + i)->rollNo);
        float total = 0;
        for (int j = 0; j < 3; j++) {
            printf("Marks in Subject %d: ", j + 1);
            scanf("%f", &(s + i)->marks[j]);
            total += (s + i)->marks[j];
        }
        (s + i)->cgpa = (total / 300.0) * 10.0;
    }
}

// Save student data to file and analyze performance
void saveAndAnalyze(struct Student *s, int n) {
    FILE *fp = fopen("students.txt", "w");
    int topIdx = 0; float sumCGPA = 0;
    fprintf(fp, "RollNo\tName\t\tSub1\tSub2\tSub3\tCGPA\n");
    for (int i = 0; i < n; i++) {
        fprintf(fp, "%d\t%-12s\t%.2f\t%.2f\t%.2f\t%.2f\n",
                (s+i)->rollNo, (s+i)->name, (s+i)->marks[0],
                (s+i)->marks[1], (s+i)->marks[2], (s+i)->cgpa);
        sumCGPA += (s + i)->cgpa;
        if ((s + i)->cgpa > (s + topIdx)->cgpa) topIdx = i;
    }
    fclose(fp);

    fp = fopen("students.txt", "r");
    char line[200];
    printf("\n--- Student Records from File ---\n");
    while (fgets(line, sizeof(line), fp)) printf("%s", line);
    fclose(fp);
    printf("\nClass Average CGPA: %.2f\n", sumCGPA / n);
    printf("Top Performer: %s (Roll No: %d) - CGPA: %.2f\n",
           (s + topIdx)->name, (s + topIdx)->rollNo, (s + topIdx)->cgpa);
}

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);
    struct Student *students = (struct Student *)malloc(n * sizeof(struct Student));
    inputStudents(students, n);
    saveAndAnalyze(students, n);
    free(students);
    return 0;
}
