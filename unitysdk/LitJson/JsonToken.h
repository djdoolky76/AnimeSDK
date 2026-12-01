#pragma once
#include "unitysdk/unitysdk.h"

namespace LitJson
{
	inline static constexpr unsigned int JsonToken_TypeDefinitionIndex = 8566;

	enum class JsonToken : ::System::Int32
	{
		String = 9,
		Long = 7,
		Comment = 11,
		ArrayEnd = 5,
		PropertyName = 2,
		Double = 8,
		ArrayStart = 4,
		Null = 12,
		Boolean = 10,
		ObjectStart = 1,
		None = 0,
		Int = 6,
		ObjectEnd = 3,
	};
}
