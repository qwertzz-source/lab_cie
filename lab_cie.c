#include <stdio.h>
#define MAX_VISITORS 100
typedef struct
{
int ages[MAX_VISITORS];
int count;
int totalAge;
} VisitorTracker;
void addVisitor(VisitorTracker *tracker, int age)
{
if (tracker->count >= MAX_VISITORS)
{
printf("Visitor limit reached.\n");
return;
}
{
if (age < 0 || age > 120)
printf("Invalid age: %d\n", age);
return;
}
tracker->ages[tracker->count] = age;
tracker->count++;
tracker->totalAge += age;
}
{
void displayStatistics(const VisitorTracker *tracker)
if (tracker->count == 0)
{
printf("No visitors recorded.\n");
return;
}

