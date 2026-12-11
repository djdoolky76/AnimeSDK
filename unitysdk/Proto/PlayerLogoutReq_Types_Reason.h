#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerLogoutReq_Types_Reason_TypeDefinitionIndex = 32317;

	enum class PlayerLogoutReq_Types_Reason : ::System::Int32
	{
		Disconnect = 0,
		ClientReq = 1,
		Timeout = 2,
		AdminReq = 3,
		ServerClose = 4,
		GmClear = 5,
		PlayerTransfer = 6,
		ClientChecksumInvalid = 7,
		ServerInvalid = 8,
	};
}
