#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int MaterialPropertyOverrider_OverrideType_TypeDefinitionIndex = 2236;

	enum class MaterialPropertyOverrider_OverrideType : ::System::Int32
	{
		Float = 0,
		Color = 1,
		Vector = 2,
	};
}
