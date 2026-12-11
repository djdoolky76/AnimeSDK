#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewDataType_TypeDefinitionIndex = 10475;

	enum class ModelPreviewDataType : ::System::Int32
	{
		None = 0,
		ID = 1,
		Tag = 2,
		Furniture = 3,
		Interaction = 4,
		DyeingFurniture = 5,
	};
}
