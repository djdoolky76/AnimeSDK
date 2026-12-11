#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayNotify_Types_CmdId_TypeDefinitionIndex = 29878;

	enum class PlayerBirthdayNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 341,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
