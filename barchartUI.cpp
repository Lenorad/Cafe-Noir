#include "barchartUI.h"

void RenderBarchart()
{
	ImPlotSpec spec;
	ImU32 barColors[] = {
		IM_COL32(110, 75, 65, 255),
		IM_COL32(190, 135, 85, 255)
	};
	spec.FillColors = barColors;

	static ImPlotFlags plot_flags = ImPlotFlags_NoMouseText | ImPlotFlags_NoInputs;
	static ImPlotAxisFlags axis_flags = ImPlotAxisFlags_NoDecorations | ImPlotAxisFlags_NoTickMarks;

	static int zip[2] = { 5, 7 };
	static int age[2] = { 7, 5 };
	const double x_min = 0.5;
	const double x_max = 2.5;
	const double x_step = 0.5;

	ImVec2 graph_sz = { ImGui::GetContentRegionAvail().x * 0.5f, ImGui::GetContentRegionAvail().y * 0.75f };

	ImGui::PushStyleColor(ImPlotCol_LegendText, ImGui::GetStyleColorVec4(ImPlotCol_PlotBg));
	ImGui::PushStyleColor(ImPlotCol_PlotBorder, ImGui::GetStyleColorVec4(ImPlotCol_InlayText));
	ImGui::PushStyleColor(ImPlotCol_LegendText, ImGui::GetStyleColorVec4(ImPlotCol_InlayText));

	ImGui::SetWindowFontScale(1.2f);
	if (ImPlot::BeginPlot("Zip Comparison", graph_sz, plot_flags)) {
		ImPlot::SetupAxes("X", "Y", axis_flags, axis_flags);

		ImPlot::SetupAxesLimits(x_min, x_max, -2, 10);
		
		ImPlot::PlotBars("", zip, 2, 0.4, 1, spec);

		ImPlot::Annotation(1.0, 5.0, ImVec4(0, 0, 0, 0), ImVec2(0, -5), false, "5");
		ImPlot::Annotation(2.0, 7.0, ImVec4(0, 0, 0, 0), ImVec2(0, -5), false, "7");

		ImPlot::Annotation(1.0, -2.0, ImVec4(0, 0, 0, 0), ImVec2(0, -5), false, "54984");
		ImPlot::Annotation(2.0, -2.0, ImVec4(0, 0, 0, 0), ImVec2(0, -5), false, "Other");

		ImPlot::EndPlot();
	}

	ImGui::SameLine();
	
	if (ImPlot::BeginPlot("Age Group", graph_sz, plot_flags)) {

		ImPlot::SetupAxes("X", "Y", axis_flags, axis_flags);
		ImPlot::SetupAxesLimits(x_min, x_max, -2, 10);

		ImPlot::PlotBars("", age, 2, 0.4, 1, spec);

		ImPlot::Annotation(1.0, 7.0, ImVec4(0, 0, 0, 0), ImVec2(0, -5), false, "7");
		ImPlot::Annotation(2.0, 5.0, ImVec4(0, 0, 0, 0), ImVec2(0, -5), false, "5");

		ImPlot::Annotation(1.0, -2.0, ImVec4(0, 0, 0, 0), ImVec2(0, -5), false, "< 30");
		ImPlot::Annotation(2.0, -2.0, ImVec4(0, 0, 0, 0), ImVec2(0, -5), false, "≥ 30");

		ImPlot::EndPlot();
	}

	ImGui::PopStyleColor(3);
}