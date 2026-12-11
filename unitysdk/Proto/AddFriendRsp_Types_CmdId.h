#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AddFriendRsp_Types_CmdId_TypeDefinitionIndex = 33418;

	enum class AddFriendRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2102,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
