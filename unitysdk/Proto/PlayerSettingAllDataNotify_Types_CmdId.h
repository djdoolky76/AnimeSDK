#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSettingAllDataNotify_Types_CmdId_TypeDefinitionIndex = 32186;

	enum class PlayerSettingAllDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12252,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
