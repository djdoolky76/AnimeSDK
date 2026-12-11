#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AiNpcPrivacySettingsNotify_Types_CmdId_TypeDefinitionIndex = 27239;

	enum class AiNpcPrivacySettingsNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9711,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
