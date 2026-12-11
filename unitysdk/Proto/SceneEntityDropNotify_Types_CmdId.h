#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneEntityDropNotify_Types_CmdId_TypeDefinitionIndex = 32964;

	enum class SceneEntityDropNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 909,
		EnetChannelId = 1,
		EnetIsReliable = 0,
	};
}
