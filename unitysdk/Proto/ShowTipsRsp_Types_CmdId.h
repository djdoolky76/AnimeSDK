#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ShowTipsRsp_Types_CmdId_TypeDefinitionIndex = 40023;

	enum class ShowTipsRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 167,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
