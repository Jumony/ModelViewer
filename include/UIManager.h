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
    glm::vec3 ModelRotation();
    glm::vec3 ModelScale();

    glm::vec3 LightPosition();

    Camera& GetCamera();

 private:
    Camera& camera;
    glm::vec3 modelPosition = glm::vec3(0.0f, 0.0f, 0.0f);
    glm::vec3 modelRotation = glm::vec3(0.0f, 0.0f, 0.0f);
    glm::vec3 modelScale = glm::vec3(1.0f, 1.0f, 1.0f);

    glm::vec3 lightPosition = glm::vec3(0.0f, 0.0f, 0.0f);

    void RenderSettings();
};