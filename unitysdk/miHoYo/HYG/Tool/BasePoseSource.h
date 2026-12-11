#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tool
{
	inline static constexpr unsigned int BasePoseSource_TypeDefinitionIndex = 21368;

	enum class BasePoseSource : ::System::Int32
	{
		Auto = 0,
		Animation = 1,
		BindPose = 2,
	};
}
