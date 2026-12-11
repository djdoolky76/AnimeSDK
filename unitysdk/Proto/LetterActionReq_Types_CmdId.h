#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int LetterActionReq_Types_CmdId_TypeDefinitionIndex = 33967;

	enum class LetterActionReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3101,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
