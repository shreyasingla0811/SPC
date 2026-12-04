#include <stdio.h>

int globalCount = 0;

extern int externalValue;
int externalValue = 100;

void demoStatic() {
    static int calls = 0;
    calls++;
    printf("static: called %d time(s)\n", calls);
}

void demoAuto() {
    auto int local = 5;
    local++;
    printf("auto: local = %d\n", local);
}

void demoRegister() {
    register int i;
    int sum = 0;
    for (i = 1; i <= 5; i++) {
        sum += i;
    }
    printf("register: sum of 1 to 5 = %d\n", sum);
}

void demoExtern() {
    extern int externalValue;
    externalValue += 10;
    printf("extern: externalValue = %d\n", externalValue);
}

int main() {
    int i;

    printf("shreya\n");

    for (i = 1; i <= 3; i++) {
        demoStatic();
        demoAuto();
    }

    demoRegister();
    demoExtern();

    globalCount++;
    printf("global: globalCount = %d\n", globalCount);

    return 0;
}