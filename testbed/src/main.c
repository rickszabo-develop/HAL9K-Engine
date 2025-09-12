#include <core/assert.h>
#include <core/logger.h>

int main(void) {
    H9KFATAL("A test message: %f", 3.14f);
    H9KERROR("A test message: %f", 3.14f);
    H9KWARN("A test message: %f", 3.14f);
    H9KINFO("A test message: %f", 3.14f);
    H9KDEBUG("A test message: %f", 3.14f);
    H9KTRACE("A test message: %f", 3.14f);

    H9KASSERT(1 == 0);
    return 0;
}