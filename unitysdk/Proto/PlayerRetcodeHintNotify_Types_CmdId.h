#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerRetcodeHintNotify_Types_CmdId_TypeDefinitionIndex = 36143;

	enum class PlayerRetcodeHintNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 21,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
