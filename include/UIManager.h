#pragma once

#include "camera.h"
#include "imgui/imgui.h"
#include "imgui/imgui_internal.h"
#include "imgui/imconfig.h"
#include "imgui/backends/imgui_impl_glfw.h"
#include "imgui/backends/imgui_impl_opengl3.h"

class UIManager {
 public:
    UIManager(Camera& camera) : camera(camera) {}

    void Render();

 private:
    Camera& camera;

    void RenderSettings();
};