#include <stdio.h>

int main(void)
{

  int a,b,c,d,e,f;
  float num,denom,result;

  scanf("(%d-%d*%d)/(%d+%d*%d)", &a, &b, &c, &d, &e, &f);
  printf("a=%d b=%d c=%d d=%d e=%d f=%d\n", a, b, c, d, e, f);

  num=(float)(a - b * c);
  denom=(float)(d + e *f);
  result=num/denom;

  printf("num=%.4f, denom=%.4f, result=%.4f\n", num, denom, result);

  return(0);

}