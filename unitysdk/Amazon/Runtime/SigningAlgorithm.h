#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SigningAlgorithm_TypeDefinitionIndex = 41352;

	enum class SigningAlgorithm : ::System::Int32
	{
		HmacSHA1 = 0,
		HmacSHA256 = 1,
	};
}
