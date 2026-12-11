#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetShrubStateRsp_Types_CmdId_TypeDefinitionIndex = 35898;

	enum class SetShrubStateRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 234,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
