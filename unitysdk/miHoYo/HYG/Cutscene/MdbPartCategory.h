#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int MdbPartCategory_TypeDefinitionIndex = 23742;

	enum class MdbPartCategory : ::System::Int32
	{
		Cloth = 0,
		Hair = 1,
		ErDuo = 2,
		Weiba = 3,
		Huzi = 4,
		Maozi = 5,
	};
}
