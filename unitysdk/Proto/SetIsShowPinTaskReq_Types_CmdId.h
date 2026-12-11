#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetIsShowPinTaskReq_Types_CmdId_TypeDefinitionIndex = 33461;

	enum class SetIsShowPinTaskReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9404,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
