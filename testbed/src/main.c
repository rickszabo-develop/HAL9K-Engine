#include <core/assert.h>
#include <core/logger.h>
#include <platform/platform.h>

int main(void) {
    H9KFATAL("A test message: %f", 3.14f);
    H9KERROR("A test message: %f", 3.14f);
    H9KWARN("A test message: %f", 3.14f);
    H9KINFO("A test message: %f", 3.14f);
    H9KDEBUG("A test message: %f", 3.14f);
    H9KTRACE("A test message: %f", 3.14f);

    platform_state state;
    if(platform_startup(&state, "H9K Engine TestBed", 100, 100, 1280, 720)) {
        while(TRUE) {
            platform_pump_messages(&state);
        }
    }
    platform_shutdown(&state);
    return 0;
}