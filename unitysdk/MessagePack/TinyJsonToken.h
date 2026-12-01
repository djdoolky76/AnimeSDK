#pragma once
#include "unitysdk/unitysdk.h"

namespace MessagePack
{
	inline static constexpr unsigned int TinyJsonToken_TypeDefinitionIndex = 30045;

	enum class TinyJsonToken : ::System::Int32
	{
		True = 7,
		StartArray = 3,
		Null = 9,
		String = 6,
		StartObject = 1,
		EndObject = 2,
		Number = 5,
		False = 8,
		None = 0,
		EndArray = 4,
	};
}
