#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int DropShadowMode_TypeDefinitionIndex = 57875;

	enum class DropShadowMode : ::System::Int32
	{
		Default = 0,
		Inset = 1,
		Glow = 2,
		Cutout = 3,
	};
}
