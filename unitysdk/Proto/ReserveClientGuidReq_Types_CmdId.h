#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReserveClientGuidReq_Types_CmdId_TypeDefinitionIndex = 34128;

	enum class ReserveClientGuidReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1009,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
