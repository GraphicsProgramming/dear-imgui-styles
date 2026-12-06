ImGui::StyleColorsLight();
ImGuiStyle& style = ImGui::GetStyle();
ImVec4* colors = style.Colors;

style.WindowRounding = 0.0f;
style.FrameRounding = 0.0f;
style.TabRounding = 0.0f;
style.WindowBorderSize = 1.0f;
style.FrameBorderSize = 1.0f;

constexpr ImVec4 kBlack = ImVec4(0.000f, 0.000f, 0.000f, 1.000f);
constexpr ImVec4 kTeal = ImVec4(0.000f, 0.502f, 0.502f, 1.000f);
constexpr ImVec4 kAqua = ImVec4(0.000f, 1.000f, 1.000f, 1.000f);
constexpr ImVec4 kSilver = ImVec4(0.753f, 0.753f, 0.753f, 1.000f);
constexpr ImVec4 kWhite = ImVec4(1.000f, 1.000f, 1.000f, 1.000f);

colors[ImGuiCol_Text] = kBlack;
colors[ImGuiCol_WindowBg] = kSilver;
colors[ImGuiCol_FrameBg] = kWhite;
colors[ImGuiCol_TitleBg] = kTeal;
colors[ImGuiCol_TitleBgActive] = kAqua;
colors[ImGuiCol_Border] = kBlack;
colors[ImGuiCol_Button] = kTeal;
colors[ImGuiCol_ButtonHovered] = kAqua;
colors[ImGuiCol_ButtonActive] = kBlack;
colors[ImGuiCol_Header] = colors[ImGuiCol_Button];
colors[ImGuiCol_HeaderHovered] = colors[ImGuiCol_ButtonHovered];
colors[ImGuiCol_HeaderActive] = colors[ImGuiCol_ButtonActive];
colors[ImGuiCol_SliderGrab] = kTeal;
colors[ImGuiCol_SliderGrabActive] = kAqua;
colors[ImGuiCol_Tab] = kSilver;
colors[ImGuiCol_TabHovered] = kTeal;
colors[ImGuiCol_TabActive] = kWhite;