#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::HYGMaterialMod
{
	inline static constexpr unsigned int DitherState_TypeDefinitionIndex = 17950;

	enum class DitherState : ::System::Int32
	{
		NotDithered = 0,
		Dithering = 1,
		Dithered = 2,
		Undithering = 3,
	};
}
