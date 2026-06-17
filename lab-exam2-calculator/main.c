#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int a, b, c;
    int op;
    if(argc != 4) {
        printf("Exactly three arguments needed.\n");
        return 1;
    } else {
        a = atoi(argv[1]);
        b = atoi(argv[2]);
        op = atoi(argv[3]);
    }

    switch(op) {
        case 0:
            c = a + b;
            printf("a+b=%d\n", c);
            break;
        case 1:
            c = a - b;
            printf("a-b=%d\n", c);
            break;
        case 2:
            c = a * b;
            printf("aXb=%d\n", c);
            break;
        case 3:
            c = a / b;
            printf("a/b=%d\n", c);
            break;
        default:
            printf("Invalid operator. Use 0, 1, 2, or 3.\n");
    }

    return 0;

}