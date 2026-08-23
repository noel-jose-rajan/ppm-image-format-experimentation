#include "stdbool.h"
#include <stdio.h>

int main() {

  int w = 16 * 60;
  int h = 9 * 60;

  for (int frame = 0; frame < 60; frame++) {

    char buffer[20];

    sprintf(buffer, "./output/out.%2d.ppm", frame);

    FILE *pf = fopen(buffer, "wb");

    fprintf(pf, "P6\n");
    fprintf(pf, "%d %d\n", w, h);
    fprintf(pf, "255\n");

    for (int i = 0; i < h; i++) {

      for (int j = 0; j < w; j++) {

        if ((((i + frame) / 60 + (j + frame) / 60) % 2)) {
          fputc(0x00, pf);
          fputc(0x00, pf);
          fputc(0xFF, pf);
        } else {
          fputc(0x00, pf);
          fputc(0xFF, pf);
          fputc(0x00, pf);
        }
      }
    }

    fclose(pf);
  }

  return 0;
}
