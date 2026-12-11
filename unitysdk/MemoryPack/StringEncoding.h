#pragma once
#include "unitysdk/unitysdk.h"

namespace MemoryPack
{
	inline static constexpr unsigned int StringEncoding_TypeDefinitionIndex = 59609;

	enum class StringEncoding : ::System::Byte
	{
		Utf16 = 0,
		Utf8 = 1,
	};
}
