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
            ImGui::InputFloat("X", &modelPosition.x);
            ImGui::InputFloat("Y", &modelPosition.y);
            ImGui::InputFloat("Z", &modelPosition.z);

            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("Lighting Settings")) {
            ImGui::Text("Lighting Settings");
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