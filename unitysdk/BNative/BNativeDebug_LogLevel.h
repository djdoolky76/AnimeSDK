#pragma once
#include "unitysdk/unitysdk.h"

namespace BNative
{
	inline static constexpr unsigned int BNativeDebug_LogLevel_TypeDefinitionIndex = 73219;

	enum class BNativeDebug_LogLevel : ::System::Int32
	{
		None = 4,
		Log = 0,
		Warning = 1,
		Error = 2,
		Exception = 3,
	};
}
