#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int OthersEnterSceneNotify_Types_CmdId_TypeDefinitionIndex = 33108;

	enum class OthersEnterSceneNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5004,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
