#pragma once
#include "inputPanel.h"
#include "settings.h"

void Load_inputPanel()
{
	ImGui::SetWindowFontScale(1.35f);
	ImGui::PushFont(Global::gBoldFont);
	ImGui::Text("Welcome to Cafe Noir!");
	ImGui::PopFont();
	ImGui::SetWindowFontScale(1.0f);

	ImGui::PushFont(Global::numFont);
	ImGui::Text("Customer Management Dashboard");
	ImGui::PopFont();

	ImGui::Separator();
	ImGui::Spacing();

	ImGui::SetWindowFontScale(1.15f);

	ImGui::Text("Total Customers:");
	ImGui::SameLine(0.0f, 4.0f);
	ImGui::SetCursorPosY(ImGui::GetCursorPosY() - 2.0f);

	ImGui::PushFont(Global::numFont);
	ImGui::Text("%d", Global::customerCount);
	ImGui::PopFont();
	ImGui::SetWindowFontScale(1.0f);

	ImGui::Spacing();
	RenderCustomerInput(Global::customers, Global::customerCount);
}