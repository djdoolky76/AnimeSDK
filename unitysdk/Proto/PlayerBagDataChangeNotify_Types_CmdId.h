#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerBagDataChangeNotify_Types_CmdId_TypeDefinitionIndex = 31050;

	enum class PlayerBagDataChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1631,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 0,
	};
}
