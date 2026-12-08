#include <stdio.h>
#include <string.h>

// PREP

char waypoints[] = "roygbv";

// FIRST PART

int part1(char input[10000]) {
  int position = 0;
  int distance = 0;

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

  return distance;
}

// SECOND PART

int part2(char input[10000]) {
  for (int i = 0; input[i]; i++) {
    input[i] = (input[i] == *"r")   ? *"1"
               : (input[i] == *"v") ? *"2"
               : (input[i] == *"b") ? *"3"
               : (input[i] == *"g") ? *"4"
               : (input[i] == *"y") ? *"5"
               : (input[i] == *"o") ? *"6"
                                    : *"0";
  }
  qsort(input, strlen(input), sizeof(char), strcmp);
  for (int i = 0; input[i]; i++) {
    input[i] = (input[i] == *"1")   ? *"r"
               : (input[i] == *"2") ? *"v"
               : (input[i] == *"3") ? *"b"
               : (input[i] == *"4") ? *"g"
               : (input[i] == *"5") ? *"y"
               : (input[i] == *"6") ? *"o"
                                    : *"0";
  }

  return part1(input);
}

// OUTPUT

int main() {
  FILE *fptr;
  fptr = fopen("02_input.txt", "r");

  char input[10000];

  fgets(input, sizeof(input), fptr);

  printf("%d\n", part1(input));
  printf("%d\n", part2(input));

  fclose(fptr);
}
