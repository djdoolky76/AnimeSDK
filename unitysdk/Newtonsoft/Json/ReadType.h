#pragma once
#include "unitysdk/unitysdk.h"

namespace Newtonsoft::Json
{
	inline static constexpr unsigned int ReadType_TypeDefinitionIndex = 55509;

	enum class ReadType : ::System::Int32
	{
		Read = 0,
		ReadAsInt32 = 1,
		ReadAsInt64 = 2,
		ReadAsBytes = 3,
		ReadAsString = 4,
		ReadAsDecimal = 5,
		ReadAsDateTime = 6,
		ReadAsDateTimeOffset = 7,
		ReadAsDouble = 8,
		ReadAsBoolean = 9,
	};
}
