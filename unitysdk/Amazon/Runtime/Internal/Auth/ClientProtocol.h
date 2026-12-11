#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int ClientProtocol_TypeDefinitionIndex = 41113;

	enum class ClientProtocol : ::System::Int32
	{
		QueryStringProtocol = 0,
		RestProtocol = 1,
		Unknown = 2,
	};
}
