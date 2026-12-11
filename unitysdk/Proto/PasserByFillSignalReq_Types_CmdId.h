#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByFillSignalReq_Types_CmdId_TypeDefinitionIndex = 40040;

	enum class PasserByFillSignalReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5270,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
