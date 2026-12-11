#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DressUpHidePartSource_TypeDefinitionIndex = 13107;

	enum class DressUpHidePartSource : ::System::Int32
	{
		Default = 0,
		FurnitureInteract = 1,
		Holdable = 2,
	};
}
