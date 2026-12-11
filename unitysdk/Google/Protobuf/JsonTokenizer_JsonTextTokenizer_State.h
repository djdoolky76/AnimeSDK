#pragma once
#include "unitysdk/unitysdk.h"

namespace Google::Protobuf
{
	inline static constexpr unsigned int JsonTokenizer_JsonTextTokenizer_State_TypeDefinitionIndex = 56190;

	enum class JsonTokenizer_JsonTextTokenizer_State : ::System::Int32
	{
		StartOfDocument = 1,
		ExpectedEndOfDocument = 2,
		ReaderExhausted = 4,
		ObjectStart = 8,
		ObjectBeforeColon = 16,
		ObjectAfterColon = 32,
		ObjectAfterProperty = 64,
		ObjectAfterComma = 128,
		ArrayStart = 256,
		ArrayAfterValue = 512,
		ArrayAfterComma = 1024,
	};
}
