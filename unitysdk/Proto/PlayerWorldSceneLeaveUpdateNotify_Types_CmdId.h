#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerWorldSceneLeaveUpdateNotify_Types_CmdId_TypeDefinitionIndex = 28816;

	enum class PlayerWorldSceneLeaveUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5041,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
