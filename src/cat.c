#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
  int num_descriptors;
  FILE *descriptors[argc - 1];
  if (argc <= 1) {
    descriptors[0] = stdin;
    num_descriptors = 1;
  } else {
    for (int i = 1; i < argc; i++) {
      descriptors[i - 1] = fopen(argv[i], "r");
      if (descriptors[i - 1] == NULL) {
        for (int j = 0; j < i - 1; j++) {
          fclose(descriptors[j]);
        }
        return EXIT_FAILURE;
      }
    }
    num_descriptors = argc - 1;
  }

  int c;
  for (int i = 0; i < num_descriptors; i++) {
    while ((c = fgetc(descriptors[i])) != EOF) {
      fputc(c, stdout);
    }
    if (descriptors[i] != stdin) {
      fclose(descriptors[i]);
    }
  }

  return EXIT_SUCCESS;
}
