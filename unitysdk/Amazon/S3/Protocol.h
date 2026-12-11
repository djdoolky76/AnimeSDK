#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::S3
{
	inline static constexpr unsigned int Protocol_TypeDefinitionIndex = 53596;

	enum class Protocol : ::System::Int32
	{
		HTTPS = 0,
		HTTP = 1,
	};
}
