#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TryPlaceMiTaiOrderReq_Types_CmdId_TypeDefinitionIndex = 26095;

	enum class TryPlaceMiTaiOrderReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3803,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
