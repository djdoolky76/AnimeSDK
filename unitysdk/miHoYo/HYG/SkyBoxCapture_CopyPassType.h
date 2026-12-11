#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyBoxCapture_CopyPassType_TypeDefinitionIndex = 21528;

	enum class SkyBoxCapture_CopyPassType : ::System::Int32
	{
		RGBMCopy = 0,
		SimpleCopy = 1,
		SimpleCopyWithLighting = 2,
	};
}
