#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>

void print_clocks() {
    struct timespec ts_real, ts_mono, ts_boot;

    clock_gettime(CLOCK_REALTIME, &ts_real);
    clock_gettime(CLOCK_MONOTONIC, &ts_mono);
    clock_gettime(CLOCK_BOOTTIME, &ts_boot);

    printf("REALTIME:  %ld s, %ld ns\n", ts_real.tv_sec, ts_real.tv_nsec);
    printf("MONOTONIC: %ld s, %ld ns\n", ts_mono.tv_sec, ts_mono.tv_nsec);
    printf("BOOTTIME:  %ld s, %ld ns\n", ts_boot.tv_sec, ts_boot.tv_nsec);
    printf("--------------------------------------\n");
}

int main() {
    printf("--- Перед сном ---\n");
    print_clocks();

    printf("Засинаємо на 15 секунд (звичайний sleep)...\n");
    sleep(15); 

    printf("--- Після звичайного sleep ---\n");
    print_clocks();

    return 0;
}
