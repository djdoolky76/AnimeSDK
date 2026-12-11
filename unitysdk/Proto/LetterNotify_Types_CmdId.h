#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LetterNotify_Types_CmdId_TypeDefinitionIndex = 40282;

	enum class LetterNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3104,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
