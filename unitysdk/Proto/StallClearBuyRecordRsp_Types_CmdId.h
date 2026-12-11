#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallClearBuyRecordRsp_Types_CmdId_TypeDefinitionIndex = 26860;

	enum class StallClearBuyRecordRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10009,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
