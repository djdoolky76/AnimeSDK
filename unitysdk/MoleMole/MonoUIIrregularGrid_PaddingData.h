#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid_PaddingData_TypeDefinitionIndex = 56604;

	struct alignas(4) MonoUIIrregularGrid_PaddingData
	{
		::System::Int32 Left; // 0x10
		::System::Int32 Right; // 0x14
		::System::Int32 Top; // 0x18
		::System::Int32 Bottom; // 0x1C
	};
}
