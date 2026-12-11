#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int CamValFrom_TypeDefinitionIndex = 13759;

	enum class CamValFrom : ::System::Int32
	{
		Touch = 0,
		Mouse = 1,
		Joypad = 2,
		Default = 3,
	};
}
