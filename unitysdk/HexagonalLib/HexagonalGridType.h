#pragma once
#include "unitysdk/unitysdk.h"

namespace HexagonalLib
{
	inline static constexpr unsigned int HexagonalGridType_TypeDefinitionIndex = 29838;

	enum class HexagonalGridType : ::System::Byte
	{
		PointyOdd = 0,
		PointyEven = 1,
		FlatOdd = 2,
		FlatEven = 3,
	};
}
