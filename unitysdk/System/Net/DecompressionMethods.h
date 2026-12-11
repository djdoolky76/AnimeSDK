#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int DecompressionMethods_TypeDefinitionIndex = 50346;

	enum class DecompressionMethods : ::System::Int32
	{
		None = 0,
		GZip = 1,
		Deflate = 2,
	};
}
