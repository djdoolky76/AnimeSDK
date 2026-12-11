#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SkyBoxCapture_CaptureSkyBoxSizeType_TypeDefinitionIndex = 21526;

	enum class SkyBoxCapture_CaptureSkyBoxSizeType : ::System::Int32
	{
		SMALL = 64,
		Middle = 128,
		Large = 256,
	};
}
