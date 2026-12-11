#pragma once
#include "unitysdk/unitysdk.h"

namespace Mono::Net::Security
{
	inline static constexpr unsigned int MobileAuthenticatedStream_Operation_TypeDefinitionIndex = 50380;

	enum class MobileAuthenticatedStream_Operation : ::System::Int32
	{
		None = 0,
		Handshake = 1,
		Authenticated = 2,
		Renegotiate = 3,
		Read = 4,
		Write = 5,
		Close = 6,
	};
}
