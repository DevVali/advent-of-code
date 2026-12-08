#include <stdio.h>
#include <string.h>

int main() {
  FILE *fptr;
  fptr = fopen("02_input.txt", "r");

  char input[10000];
  char waypoints[] = "roygbv";
  int position = 0;
  int distance = 0;

  fgets(input, sizeof(input), fptr);

  for (int i = 0; input[i]; i++) {
    int currentIndex = strchr(waypoints, input[i]) - waypoints;
    int currentDistance = currentIndex - position;

    currentDistance = (currentDistance == 0) ? 6
                      : (currentDistance < 0)
                          ? (5 - position) + (currentIndex + 1)
                          : currentDistance;
    distance += currentDistance;
    position = currentIndex;
  }

  printf("%d\n", distance);

  fclose(fptr);
}
