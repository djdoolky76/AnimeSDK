#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateAiNpcPrivacySettingsReq_Types_CmdId_TypeDefinitionIndex = 30337;

	enum class UpdateAiNpcPrivacySettingsReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9712,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
