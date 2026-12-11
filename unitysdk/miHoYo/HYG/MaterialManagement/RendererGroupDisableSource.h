#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::MaterialManagement
{
	inline static constexpr unsigned int RendererGroupDisableSource_TypeDefinitionIndex = 19848;

	enum class RendererGroupDisableSource : ::System::Int32
	{
		Default = 0,
		DressUp = 1,
		Test = 2,
		RegionStreaming = 3,
	};
}
