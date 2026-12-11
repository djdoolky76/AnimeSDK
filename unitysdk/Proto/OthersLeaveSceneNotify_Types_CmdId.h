#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int OthersLeaveSceneNotify_Types_CmdId_TypeDefinitionIndex = 37687;

	enum class OthersLeaveSceneNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5005,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
