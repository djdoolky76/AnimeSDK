#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CreditScoreNotify_Types_CmdId_TypeDefinitionIndex = 32007;

	enum class CreditScoreNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11651,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
