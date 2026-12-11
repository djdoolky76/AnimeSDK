#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyReadRsp_Types_CmdId_TypeDefinitionIndex = 29470;

	enum class StarMessageReplyReadRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 644,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
