#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FinishBeginPlayNotify_Types_CmdId_TypeDefinitionIndex = 31567;

	enum class FinishBeginPlayNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5023,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
