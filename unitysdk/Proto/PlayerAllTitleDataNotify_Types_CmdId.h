#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerAllTitleDataNotify_Types_CmdId_TypeDefinitionIndex = 36177;

	enum class PlayerAllTitleDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9501,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
