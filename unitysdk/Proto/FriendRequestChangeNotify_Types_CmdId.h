#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendRequestChangeNotify_Types_CmdId_TypeDefinitionIndex = 32843;

	enum class FriendRequestChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2108,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
