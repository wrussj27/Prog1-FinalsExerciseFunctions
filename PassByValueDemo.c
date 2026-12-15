  #include <stdio.h>

void tryToDouble(int num) {

    num = num * 2;

    printf("Inside function: Doubled number = %d\n", num);
}

int main() {

    int number = 10;

    printf("Before function call: number = %d\n", number);

    tryToDouble(number);

    printf("After function call: number = %d\n", number);

    return 0;
}
