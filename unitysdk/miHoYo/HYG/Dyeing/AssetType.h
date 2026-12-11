#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Dyeing
{
	inline static constexpr unsigned int AssetType_TypeDefinitionIndex = 8651;

	enum class AssetType : ::System::Int32
	{
		Hair = 0,
		Eye = 1,
		Eyebrow = 2,
		Furniture = 3,
		Clothing = 4,
		FaceMakeup = 5,
	};
}
