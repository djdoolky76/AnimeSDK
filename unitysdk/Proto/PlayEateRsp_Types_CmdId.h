#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayEateRsp_Types_CmdId_TypeDefinitionIndex = 30610;

	enum class PlayEateRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 140,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
