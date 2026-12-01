#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int NapGPUInstancedDataMode_TypeDefinitionIndex = 18362;

	enum class NapGPUInstancedDataMode : ::System::Int32
	{
		CPUArray = 0,
		GPUBuffer = 1,
		GPUIndirect = 2,
	};
}
