#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int TargetValueModifyFunc_TypeDefinitionIndex = 53959;

	enum class TargetValueModifyFunc : ::System::Int32
	{
		Unknow = 0,
		Replace = 3,
		Add = 1,
		Mul = 2,
	};
}
