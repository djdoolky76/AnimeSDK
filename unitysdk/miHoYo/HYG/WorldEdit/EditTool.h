#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int EditTool_TypeDefinitionIndex = 20138;

	enum class EditTool : ::System::Int32
	{
		None = 0,
		Click = 1,
		Brush = 2,
		Spline = 3,
		ClosedSpline = 4,
	};
}
