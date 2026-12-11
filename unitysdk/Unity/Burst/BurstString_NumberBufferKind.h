#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstString_NumberBufferKind_TypeDefinitionIndex = 60876;

	enum class BurstString_NumberBufferKind : ::System::Int32
	{
		Integer = 0,
		Float = 1,
	};
}
