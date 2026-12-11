#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ShortCutShowType_TypeDefinitionIndex = 17754;

	enum class ShortCutShowType : ::System::Int32
	{
		Image = 0,
		Text = 1,
		Custom = 2,
		LayoutImage = 3,
		LayoutText = 4,
	};
}
