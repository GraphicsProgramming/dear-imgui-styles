ImGui::StyleColorsLight();
ImGuiStyle& style = ImGui::GetStyle();
ImVec4* colors = style.Colors;

style.WindowRounding = 0.0f;
style.FrameRounding = 0.0f;
style.TabRounding = 0.0f;
style.WindowBorderSize = 1.0f;
style.FrameBorderSize = 1.0f;

colors[ImGuiCol_Text] = ImVec4(0.000f, 0.000f, 0.000f, 1.000f);
colors[ImGuiCol_WindowBg] = ImVec4(1.000f, 1.000f, 0.000f, 1.000f);
colors[ImGuiCol_FrameBg] = ImVec4(1.000f, 0.961f, 0.451f, 1.000f);
colors[ImGuiCol_TitleBg] = ImVec4(0.816f, 0.000f, 0.000f, 1.000f);
colors[ImGuiCol_TitleBgActive] = ImVec4(0.667f, 0.000f, 0.000f, 1.000f);
colors[ImGuiCol_Border] = ImVec4(0.333f, 0.000f, 0.000f, 1.000f);
colors[ImGuiCol_Button] = ImVec4(0.953f, 0.180f, 0.180f, 0.850f);
colors[ImGuiCol_ButtonHovered] = ImVec4(0.875f, 0.100f, 0.100f, 0.950f);
colors[ImGuiCol_ButtonActive] = ImVec4(0.725f, 0.039f, 0.039f, 1.000f);