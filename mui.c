#include "main.h"
__attribute__((section(".data"))) GLFWwindow* window = NULL;

void* create_window(int w, int h, char* title) {
    if (__builtin_expect(!glfwInit(), 0)) panic(1);
    window = glfwCreateWindow(w, h, title, NULL, NULL);
    if (__builtin_expect(window == NULL, 0)) panic(1);

    glfwMakeContextCurrent(window);
    
    return window;
}
