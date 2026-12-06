ImGui::StyleColorsDark();
ImGuiStyle& style = ImGui::GetStyle();
ImVec4* colors = style.Colors;

style.WindowRounding = 0.0f;
style.FrameRounding = 0.0f;
style.TabRounding = 0.0f;
style.WindowBorderSize = 1.0f;
style.FrameBorderSize = 1.0f;

constexpr ImVec4 kBlack = ImVec4(0.000f, 0.000f, 0.000f, 1.000f);
constexpr ImVec4 kGreen = ImVec4(0.000f, 0.502f, 0.000f, 1.000f);
constexpr ImVec4 kLime = ImVec4(0.000f, 1.000f, 0.000f, 1.000f);
constexpr ImVec4 kGray = ImVec4(0.502f, 0.502f, 0.502f, 1.000f);

colors[ImGuiCol_Text] = kLime;
colors[ImGuiCol_TextDisabled] = kGray;
colors[ImGuiCol_WindowBg] = kBlack;
colors[ImGuiCol_FrameBg] = kBlack;
colors[ImGuiCol_TitleBg] = kGreen;
colors[ImGuiCol_TitleBgActive] = kLime;
colors[ImGuiCol_Border] = kGreen;
colors[ImGuiCol_Button] = kGreen;
colors[ImGuiCol_ButtonHovered] = kLime;
colors[ImGuiCol_ButtonActive] = kBlack;
colors[ImGuiCol_Header] = colors[ImGuiCol_Button];
colors[ImGuiCol_HeaderHovered] = colors[ImGuiCol_ButtonHovered];
colors[ImGuiCol_HeaderActive] = colors[ImGuiCol_ButtonActive];
colors[ImGuiCol_SliderGrab] = kGreen;
colors[ImGuiCol_SliderGrabActive] = kLime;
colors[ImGuiCol_Tab] = kBlack;
colors[ImGuiCol_TabHovered] = kGreen;
colors[ImGuiCol_TabActive] = kLime;