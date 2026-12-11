#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlaneDir_TypeDefinitionIndex = 38615;

	enum class PlaneDir : ::System::Int32
	{
		None = 0,
		Forward = 1,
		Left = 2,
		Right = 4,
		Back = 8,
		Up = 16,
		Down = 32,
	};
}
