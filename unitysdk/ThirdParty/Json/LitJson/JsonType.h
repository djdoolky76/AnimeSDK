#pragma once
#include "unitysdk/unitysdk.h"

namespace ThirdParty::Json::LitJson
{
	inline static constexpr unsigned int JsonType_TypeDefinitionIndex = 40795;

	enum class JsonType : ::System::Int32
	{
		None = 0,
		Object = 1,
		Array = 2,
		String = 3,
		Int = 4,
		UInt = 5,
		Long = 6,
		ULong = 7,
		Double = 8,
		Boolean = 9,
	};
}
