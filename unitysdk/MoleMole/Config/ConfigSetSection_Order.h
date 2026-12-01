#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSetSection_Order_TypeDefinitionIndex = 50781;

	enum class ConfigSetSection_Order : ::System::Int32
	{
		Cur = 0,
		Prv = 1,
		Temp = 2,
	};
}
