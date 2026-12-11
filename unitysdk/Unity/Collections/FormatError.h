#pragma once
#include "unitysdk/unitysdk.h"

namespace Unity::Collections
{
	inline static constexpr unsigned int FormatError_TypeDefinitionIndex = 59445;

	enum class FormatError : ::System::Int32
	{
		None = 0,
		Overflow = 1,
		BadFormatSpecifier = 2,
	};
}
