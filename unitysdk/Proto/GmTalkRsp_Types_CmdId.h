#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int GmTalkRsp_Types_CmdId_TypeDefinitionIndex = 33606;

	enum class GmTalkRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
