#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int Variant_ValueOneofCase_TypeDefinitionIndex = 32053;

	enum class Variant_ValueOneofCase : ::System::Int32
	{
		None = 0,
		ValueInt = 1,
		ValueBool = 2,
		ValueUlong = 3,
		ValueFloat = 4,
		ValueUint = 5,
	};
}
