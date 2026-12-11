#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DelFriendRsp_Types_CmdId_TypeDefinitionIndex = 31474;

	enum class DelFriendRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2110,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
