#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace NapFire::Solver
{
	inline static constexpr unsigned int EmitterOptimizationData_FloatBits_TypeDefinitionIndex = 18159;

	struct alignas(4) EmitterOptimizationData_FloatBits
	{
		::System::Single Float; // 0x10
		::System::UInt32 Word; // 0x10
	};
}
