#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int LoadMode_TypeDefinitionIndex = 15915;

	enum class LoadMode : ::System::Int32
	{
		LazyLoad = 0,
		FullLoad = 1,
	};
}
