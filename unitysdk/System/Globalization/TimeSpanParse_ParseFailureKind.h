#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Globalization
{
	inline static constexpr unsigned int TimeSpanParse_ParseFailureKind_TypeDefinitionIndex = 43178;

	enum class TimeSpanParse_ParseFailureKind : ::System::Byte
	{
		None = 0,
		ArgumentNull = 1,
		Format = 2,
		FormatWithParameter = 3,
		Overflow = 4,
	};
}
