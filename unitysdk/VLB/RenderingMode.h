#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int RenderingMode_TypeDefinitionIndex = 59022;

	enum class RenderingMode : ::System::Int32
	{
		MultiPass = 0,
		Default = 1,
		GPUInstancing = 2,
		SRPBatcher = 3,
	};
}
