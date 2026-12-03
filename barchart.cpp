#include "barchart.h"

void Load_barchart()
{
	ImGui::SetWindowFontScale(1.35f);
	ImGui::PushFont(Global::gBoldFont);
	ImGui::Text("Analysis Dashboard");
	ImGui::SetCursorPosY(ImGui::GetCursorPosY() + 10.0f);
	ImGui::PopFont();

	RenderBarchart();
}