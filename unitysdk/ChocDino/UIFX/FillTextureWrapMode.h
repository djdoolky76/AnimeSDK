#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int FillTextureWrapMode_TypeDefinitionIndex = 57896;

	enum class FillTextureWrapMode : ::System::Int32
	{
		Default = 0,
		Clamp = 1,
		Repeat = 2,
		Mirror = 3,
	};
}
