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
    glm::vec4 LightColor();

    glm::vec3 BackgroundColor();

    Camera& GetCamera();

 private:
    Camera& camera;
    glm::vec3 modelPosition = glm::vec3(0.0f, 0.0f, 0.0f);
    glm::vec3 modelRotation = glm::vec3(0.0f, 0.0f, 0.0f);
    glm::vec3 modelScale = glm::vec3(1.0f, 1.0f, 1.0f);

    glm::vec3 lightPosition = glm::vec3(0.0f, 0.0f, 0.0f);

    // Assume an implicit 1.0 for the alpha channel. Check `LightColor` implementation to see that we
    // add an implicit 1.0 as a vec4. This is because the shader wants a vec4. I tried to be clever
    // but it didnt work.
    float lightColor[3] = { 1.0f, 1.0f, 1.0f };

    float backgroundColor[3] = { 0.1f, 0.1f, 0.1f };

    void RenderSettings();
};