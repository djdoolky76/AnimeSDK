#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CppCheckFunction_TypeDefinitionIndex = 35974;

	enum class CppCheckFunction : ::System::Int32
	{
		ListMaxCount = 0,
		IntRange = 1,
		FieldLessThan = 2,
		DressUp = 101,
		DressUpAppearance = 102,
		Animation = 103,
		SubEntity = 104,
		MagicSuitEnable = 105,
	};
}
