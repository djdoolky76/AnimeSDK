#pragma once
#include "unitysdk/unitysdk.h"

namespace Mono::Btls
{
	inline static constexpr unsigned int MonoBtlsSslError_TypeDefinitionIndex = 50592;

	enum class MonoBtlsSslError : ::System::Int32
	{
		None = 0,
		Ssl = 1,
		WantRead = 2,
		WantWrite = 3,
		WantX509Lookup = 4,
		Syscall = 5,
		ZeroReturn = 6,
		WantConnect = 7,
		WantAccept = 8,
		WantChannelIdLookup = 9,
		PendingSession = 11,
		PendingCertificate = 12,
		WantPrivateKeyOperation = 13,
	};
}
