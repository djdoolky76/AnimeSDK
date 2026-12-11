#pragma once
#include "unitysdk/unitysdk.h"

namespace LipStreaming
{
	inline static constexpr unsigned int Response_Types_ResponseType_TypeDefinitionIndex = 36527;

	enum class Response_Types_ResponseType : ::System::Int32
	{
		Data = 0,
		Meta = 1,
		End = 2,
		Error = 3,
	};
}
