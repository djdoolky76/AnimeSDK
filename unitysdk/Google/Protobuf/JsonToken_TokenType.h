#pragma once
#include "unitysdk/unitysdk.h"

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonToken_TokenType_TypeDefinitionIndex = 56014;

	enum class JsonToken_TokenType : ::System::Int32
	{
		Null = 0,
		False = 1,
		True = 2,
		StringValue = 3,
		Number = 4,
		Name = 5,
		StartObject = 6,
		EndObject = 7,
		StartArray = 8,
		EndArray = 9,
		EndDocument = 10,
	};
}
