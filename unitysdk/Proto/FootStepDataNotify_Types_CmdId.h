#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FootStepDataNotify_Types_CmdId_TypeDefinitionIndex = 27029;

	enum class FootStepDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2950,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
