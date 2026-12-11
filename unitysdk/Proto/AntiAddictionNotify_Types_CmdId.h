#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AntiAddictionNotify_Types_CmdId_TypeDefinitionIndex = 31464;

	enum class AntiAddictionNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 13,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
