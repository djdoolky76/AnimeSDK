#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendReadRsp_Types_CmdId_TypeDefinitionIndex = 33036;

	enum class FriendReadRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2160,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
