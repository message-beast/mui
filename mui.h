#include "main.h"
#include "objects.h"
#define window_closed glfwWindowShouldClose(window)
#define clear(BIT) glClear(BIT)
#define swap_buffers glfwSwapBuffers(window)
#define poll_events glfwPollEvents()
void* create_window(int w, int h, char* title);
