#pragma once
#include "unitysdk/unitysdk.h"

namespace LitJson
{
	inline static constexpr unsigned int JsonType_TypeDefinitionIndex = 8507;

	enum class JsonType : ::System::Int32
	{
		None = 0,
		Long = 5,
		Int = 4,
		Double = 6,
		Boolean = 7,
		Object = 1,
		Array = 2,
		String = 3,
	};
}
