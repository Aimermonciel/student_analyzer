#include "student.h"
void statistics(Student *a, int n, int *sum, int *mx, int *mn) {
    *sum = 0; *mx = -1; *mn = 101;
    for (int i = 0; i < n; i++) {
        *sum += a[i].score;
        if (a[i].score > *mx) *mx = a[i].score;
        if (a[i].score < *mn) *mn = a[i].score;
    }
}
