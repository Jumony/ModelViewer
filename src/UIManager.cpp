#include <iostream>
#include "UIManager.h"

void UIManager::Render() {
    RenderSettings();
}

void UIManager::RenderSettings() {
    ImGui::Begin("ModelViewer Settings");

    if (ImGui::BeginTabBar("SettingsTabs")) {
        if (ImGui::BeginTabItem("Home")) {
            ImGui::Text("Hello, World!");
            ImGui::Separator();
            ImGui::Text("Welcome to the ModelViewer!");

            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("Model Settings")) {
            ImGui::Text("Model Settings");
            ImGui::Separator();

            ImGui::Text("Position");
            ImGui::PushID("ModelPosition");
            ImGui::InputFloat("X", &modelPosition.x);
            ImGui::InputFloat("Y", &modelPosition.y);
            ImGui::InputFloat("Z", &modelPosition.z);
            ImGui::PopID();

            ImGui::Text("Rotation");
            ImGui::PushID("ModelRotation");
            ImGui::InputFloat("X", &modelRotation.x);
            ImGui::InputFloat("Y", &modelRotation.y);
            ImGui::InputFloat("Z", &modelRotation.z);
            ImGui::PopID();

            ImGui::Text("Scale");
            ImGui::PushID("ModelScale");
            ImGui::InputFloat("X", &modelScale.x);
            ImGui::InputFloat("Y", &modelScale.y);
            ImGui::InputFloat("Z", &modelScale.z);
            ImGui::PopID();

            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("Lighting Settings")) {
            ImGui::Text("Lighting Settings");
            ImGui::Separator();

            ImGui::Text("Position");
            ImGui::PushID("LightPosition");
            ImGui::InputFloat("X", &lightPosition.x);
            ImGui::InputFloat("Y", &lightPosition.y);
            ImGui::InputFloat("Z", &lightPosition.z);
            ImGui::PopID();
            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("Camera Settings")) {
            ImGui::Text("Camera Settings");
            ImGui::Separator();
            ImGui::EndTabItem();
        }

        ImGui::EndTabBar();
    }

    ImGui::End();
}

glm::vec3 UIManager::ModelPosition() {
    return modelPosition;
}

glm::vec3 UIManager::ModelRotation() {
    return modelRotation;
}

glm::vec3 UIManager::ModelScale() {
    return modelScale;
}

glm::vec3 UIManager::LightPosition() {
    return lightPosition;
}