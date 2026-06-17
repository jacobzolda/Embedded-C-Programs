#include <stdio.h>

// THIS PROGRAM PROVIDED MORE DECIMAL PLACES (BETTER ACCURACY) THAN MY SCIENTIFIC CALCULATOR

int main()
{
  float x,y,z;
  int zintpart;
  float zfracpart;

  printf("Enter values x and y: ");
  scanf("%f %f", &x, &y);

  z = x * y;
  zintpart = (int)z;
  zfracpart = z - zintpart;

  printf("Integer part of z: %d\n", zintpart);
  printf("Fraction part of z: %.6f\n", zfracpart);

  return(0);
}