#pragma once
#include "unitysdk/unitysdk.h"

namespace GeometryNode
{
	inline static constexpr unsigned int BoolOp_TypeDefinitionIndex = 100101;

	enum class BoolOp : ::System::Int32
	{
		And = 0,
		Or = 1,
		Not = 2,
		Xor = 3,
		Nand = 4,
		Nor = 5,
	};
}
