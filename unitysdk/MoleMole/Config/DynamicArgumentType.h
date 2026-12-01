#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int DynamicArgumentType_TypeDefinitionIndex = 71338;

	enum class DynamicArgumentType : ::System::Int32
	{
		EBOOL = 2,
		EFLOAT = 0,
		ESTRING = 3,
		EINT = 1,
	};
}
