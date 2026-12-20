#include <iostream>
#include "UIManager.h"

void UIManager::Render() {
    RenderSettings();
}

void UIManager::RenderSettings() {
    ImGui::Begin("ModelViewer Settings");

    if (!ImGui::BeginTabBar("SettingsTabs")) {
        std::cerr << "ImGui: Failed to create tabs" << std::endl;
        exit(1);
    }

        if (ImGui::BeginTabItem("Player")) {
            ImGui::Text("Player Settings");
            ImGui::EndTabItem();
        }

        if (ImGui::BeginTabItem("Graphics")) {
            ImGui::Text("Graphics Settings");
            ImGui::EndTabItem();
        }

        ImGui::EndTabBar();


    ImGui::End();
}