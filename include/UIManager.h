#pragma once

#include "camera.h"

#include "glm/glm.hpp"
#include "glm/gtc/matrix_transform.hpp"
#include "glm/gtc/type_ptr.hpp"

#include "imgui/imgui.h"
#include "imgui/imgui_internal.h"
#include "imgui/imconfig.h"
#include "imgui/backends/imgui_impl_glfw.h"
#include "imgui/backends/imgui_impl_opengl3.h"

class UIManager {
 public:
    UIManager(Camera& camera) : camera(camera) {}

    void Render();
    glm::vec3 ModelPosition();

 private:
    Camera& camera;
    glm::vec3 modelPosition;
    glm::vec3 lightPos;

    void RenderSettings();
};