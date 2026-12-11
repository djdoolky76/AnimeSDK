#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Display
{
	inline static constexpr unsigned int DisplayType_TypeDefinitionIndex = 8561;

	enum class DisplayType : ::System::Int32
	{
		Cloth = 0,
		Furniture = 1,
		Generic = 2,
		ToolSkin = 3,
		TexturePattern = 4,
		FaceMakeup = 5,
	};
}
