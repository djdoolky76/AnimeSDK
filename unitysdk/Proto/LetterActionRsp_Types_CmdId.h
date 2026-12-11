#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LetterActionRsp_Types_CmdId_TypeDefinitionIndex = 31868;

	enum class LetterActionRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3102,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
