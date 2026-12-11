#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSceneUgcDataNotify_Types_CmdId_TypeDefinitionIndex = 31142;

	enum class PlayerSceneUgcDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8412,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
