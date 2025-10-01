#include <stdio.h>
#include <stdlib.h>

// Structure for activity
struct Activity {
    int index;
    int start;
    int finish;
};

// Comparator function for qsort (sort by finish time)
int compare(const void *a, const void *b) {
    struct Activity *actA = (struct Activity *)a;
    struct Activity *actB = (struct Activity *)b;
    return (actA->finish - actB->finish);
}

void activitySelection(struct Activity activities[], int n) {
    // Step 1: Sort activities by finish time
    qsort(activities, n, sizeof(struct Activity), compare);

    printf("Selected activities (index, start, finish):\n");

    // Step 2: Select the first activity
    int lastFinish = activities[0].finish;
    printf("%d (%d, %d)\n", activities[0].index, activities[0].start, activities[0].finish);

    // Step 3: Select subsequent activities
    for (int i = 1; i < n; i++) {
        if (activities[i].start >= lastFinish) {
            printf("%d (%d, %d)\n", activities[i].index, activities[i].start, activities[i].finish);
            lastFinish = activities[i].finish;
        }
    }
}

int main() {
    int n;
    printf("Enter number of activities: ");
    scanf("%d", &n);

    struct Activity activities[n];

    printf("Enter start and finish times:\n");
    for (int i = 0; i < n; i++) {
        activities[i].index = i + 1;
        scanf("%d %d", &activities[i].start, &activities[i].finish);
    }

    activitySelection(activities, n);

    return 0;
}