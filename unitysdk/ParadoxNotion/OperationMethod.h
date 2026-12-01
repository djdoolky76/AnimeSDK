#pragma once
#include "unitysdk/unitysdk.h"

namespace ParadoxNotion
{
	inline static constexpr unsigned int OperationMethod_TypeDefinitionIndex = 30161;

	enum class OperationMethod : ::System::Int32
	{
		Set = 0,
		Divide = 4,
		Add = 1,
		Multiply = 3,
		Subtract = 2,
	};
}
