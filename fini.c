#include "main.h"
#include "objects.h"
void __attribute__((destructor)) cleanUp() {
    glfwTerminate();
    window = NULL;
}