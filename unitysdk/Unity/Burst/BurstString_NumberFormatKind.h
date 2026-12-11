#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstString_NumberFormatKind_TypeDefinitionIndex = 60878;

	enum class BurstString_NumberFormatKind : ::System::Byte
	{
		General = 0,
		Decimal = 1,
		DecimalForceSigned = 2,
		Hexadecimal = 3,
	};
}
