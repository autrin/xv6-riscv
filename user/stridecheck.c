#include "kernel/types.h"
#include "user/user.h"

int
main(void){
    int pid = getpid();
    int valid = stride(pid, 4);
    int zero = stride(pid, 0);
    int negative = stride(pid, -4);
    int missing = stride(-1, 4);
    printf("valid: %d zero: %d negative: %d missing: %d\n", valid, zero, negative, missing);

    if(valid != 0 || zero != -1 || negative != -1 || missing != -1){
        printf("FAIL\n");
        exit(1);
    }

    printf("Check pid=%d: press ctrl+P, then Enter to finish.\n", pid);

    char key;
    read(0, &key, 1);
    exit(0);
}