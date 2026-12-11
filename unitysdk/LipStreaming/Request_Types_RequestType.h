#pragma once
#include "unitysdk/unitysdk.h"

namespace LipStreaming
{
	inline static constexpr unsigned int Request_Types_RequestType_TypeDefinitionIndex = 37694;

	enum class Request_Types_RequestType : ::System::Int32
	{
		Data = 0,
		Meta = 1,
		End = 2,
	};
}
