#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <stdio.h>
#include <stdlib.h>

// Shaders
const char *vShader = "#version 330 core\n"
		      "layout (location = 0) in vec2 aPos;\n"
		      "void main() {\n"
		      "  gl_Position = vec4(aPos, 0.0, 1.0);\n"
		      "}\0";

const char *fShader = "#version 330 core\n"
		      "out vec4 FragColor;\n"
		      "void main() {\n"
		      "  FragColor = vec4(1.0, 0.5, 0.2, 1.0);\n"
		      "}\0";

void errorCallback(int errorCode, const char* errorMessage) {
  printf("GLFW_ERROR: %d: %s\n", errorCode, errorMessage);
}

int main() {
  glfwSetErrorCallback(errorCallback);

  int glfwInitResult = glfwInit();

  if (glfwInitResult != GLFW_TRUE) {
    printf("ERROR: couldn't initialize glfw library\n");
    return -1;
  }

  glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
  glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
  glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

  GLFWwindow *window = glfwCreateWindow(800, 600, "OpenGL - Cui", NULL, NULL);
 
  if (!window) {
    printf("ERROR: failed to create glfw window\n");
    glfwTerminate();
    return -1;
  }

  glfwMakeContextCurrent(window);

  if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
     printf("ERROR: failed to load GLAD\n");
     glfwTerminate();
     return -1;
  }

  while (!glfwWindowShouldClose(window)) {
    glClearColor(0.1f, 0.1f, 0.2f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    
    glfwSwapBuffers(window);

    glfwPollEvents();

    if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS) glfwSetWindowShouldClose(window, 1);
  }
 
  
  glfwDestroyWindow(window);
  glfwTerminate(); 
  return 0;
}
