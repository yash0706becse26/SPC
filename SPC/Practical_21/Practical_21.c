#include <stdio.h>
 
int global_extern_var = 25;
 
void testStorageClasses() {
    auto int local_count = 1;
    static int persistent_count = 1;
    printf("auto=%d | static=%d\n", local_count, persistent_count);
    local_count++;
    persistent_count++;
}
 
int main() {
    extern int global_extern_var;
    register int cycle;
    printf("Extern variable value: %d\n", global_extern_var);
 
    for (cycle = 1; cycle <= 3; cycle++) {
        testStorageClasses();
    }
    return 0;
}