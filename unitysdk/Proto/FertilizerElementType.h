#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FertilizerElementType_TypeDefinitionIndex = 32460;

	enum class FertilizerElementType : ::System::Int32
	{
		FertilizerElementNone = 0,
		FertilizerElementN = 1,
		FertilizerElementP = 2,
		FertilizerElementK = 3,
	};
}
