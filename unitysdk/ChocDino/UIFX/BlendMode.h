#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int BlendMode_TypeDefinitionIndex = 57930;

	enum class BlendMode : ::System::Int32
	{
		Source = 0,
		Replace = 1,
		Replace_Multiply = 2,
		Multiply = 3,
		Add_Multiply = 4,
	};
}
