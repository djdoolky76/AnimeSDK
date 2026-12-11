#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ContentSizeFitterEx_FitMode_TypeDefinitionIndex = 15589;

	enum class ContentSizeFitterEx_FitMode : ::System::Int32
	{
		Unconstrained = 0,
		MinSize = 1,
		PreferredSize = 2,
		PreferredSizeLimit = 3,
	};
}
