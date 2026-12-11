#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int ConversionError_TypeDefinitionIndex = 59418;

	enum class ConversionError : ::System::Int32
	{
		None = 0,
		Overflow = 1,
		Encoding = 2,
		CodePoint = 3,
	};
}
