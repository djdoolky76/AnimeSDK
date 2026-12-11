#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PrivateChatRsp_Types_CmdId_TypeDefinitionIndex = 40651;

	enum class PrivateChatRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2202,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
