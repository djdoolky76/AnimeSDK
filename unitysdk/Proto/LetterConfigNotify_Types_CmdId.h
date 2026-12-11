#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LetterConfigNotify_Types_CmdId_TypeDefinitionIndex = 32114;

	enum class LetterConfigNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3105,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
