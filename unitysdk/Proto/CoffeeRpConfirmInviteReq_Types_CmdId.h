#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpConfirmInviteReq_Types_CmdId_TypeDefinitionIndex = 32089;

	enum class CoffeeRpConfirmInviteReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3716,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
