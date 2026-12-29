#ifndef STUDENT_H
#define STUDENT_H
#define MAXN 1000
typedef struct { int id; char name[32]; int score; } Student;
int read_students(const char *path, Student *a);
void statistics(Student *a, int n, int *sum, int *mx, int *mn);
void sort_by_score(Student *a, int n);
int count_nonblank(const char *path);
#endif
