#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnterMapRsp_Types_CmdId_TypeDefinitionIndex = 28747;

	enum class EnterMapRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 156,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
