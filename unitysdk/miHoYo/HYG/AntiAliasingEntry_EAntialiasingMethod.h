#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AntiAliasingEntry_EAntialiasingMethod_TypeDefinitionIndex = 13775;

	enum class AntiAliasingEntry_EAntialiasingMethod : ::System::Int32
	{
		None = 0,
		SMAA = 1,
		TAA = 2,
		FSR2 = 3,
		DLSS = 4,
	};
}
