#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewRealSizeMetric_TypeDefinitionIndex = 5450;

	enum class ModelPreviewRealSizeMetric : ::System::Int32
	{
		Diagonal = 1,
		MaxEdge = 2,
	};
}
