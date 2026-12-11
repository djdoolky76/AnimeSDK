#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSettingUpdateReq_Types_CmdId_TypeDefinitionIndex = 26132;

	enum class PlayerSettingUpdateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 12251,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
