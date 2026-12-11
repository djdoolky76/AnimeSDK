#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int SignatureVersion_TypeDefinitionIndex = 41402;

	enum class SignatureVersion : ::System::Int32
	{
		SigV2 = 0,
		SigV4 = 1,
		SigV4a = 2,
	};
}
