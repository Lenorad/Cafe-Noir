#include "dashboard.h"

void Load_dashboardPage()
{
    ImGui::BeginChild(
        "MainContent",
        ImVec2(0, 0),
        true
    );
    
    ImGui::Spacing();
    
    static ImGuiTableFlags column_layout = ImGuiTableFlags_PadOuterX;
    static float paddingX = 20.0f;
    if (ImGui::BeginTable("Double Column Layout", 2, column_layout))
    {
        ImGui::TableSetupColumn("first column", ImGuiTableColumnFlags_WidthFixed, ImGui::GetContentRegionAvail().x * 0.36f);
        ImGui::TableNextRow();
        
        ImGui::TableSetColumnIndex(0);
        Load_inputPanel();

        ImGui::TableSetColumnIndex(1);
        ImGui::Indent(paddingX);
        Load_dataTable();

        ImGui::SetCursorPosY(ImGui::GetCursorPosY() + 20.0f);
        ImGui::Separator();
        ImGui::SetCursorPosY(ImGui::GetCursorPosY() + 10.0f);

        Load_barchart();

        ImGui::EndTable();
    }
    ImGui::EndChild();
}