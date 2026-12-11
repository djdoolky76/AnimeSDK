#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerGenderPreferenceNotify_Types_CmdId_TypeDefinitionIndex = 38921;

	enum class PlayerGenderPreferenceNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 33,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
