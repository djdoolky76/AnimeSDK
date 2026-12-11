#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneGizmosParts_TypeDefinitionIndex = 11412;

	enum class PlaneGizmosParts : ::System::Int32
	{
		None = 0,
		Boundary = 1,
		InnerGrid = 2,
		ExcludedCells = 4,
		OccupiedCells = 8,
		LabelHandles = 16,
		Full = 31,
		All = -1,
	};
}
