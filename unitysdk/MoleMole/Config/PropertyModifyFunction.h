#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int PropertyModifyFunction_TypeDefinitionIndex = 89073;

	enum class PropertyModifyFunction : ::System::Int32
	{
		Add = 1,
		Mul = 2,
		Mod = 6,
		Div = 4,
		Replace = 3,
		Rand = 5,
		Unknow = 0,
	};
}
