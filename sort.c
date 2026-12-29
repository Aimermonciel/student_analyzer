#include "student.h"
void sort_by_score(Student *a, int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - 1 - i; j++)
            if (a[j].score < a[j+1].score) {
                Student t = a[j]; a[j] = a[j+1]; a[j+1] = t;
            }
}
