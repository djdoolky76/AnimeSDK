#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneUpdatePlayerLocationNotify_Types_CmdId_TypeDefinitionIndex = 34685;

	enum class SceneUpdatePlayerLocationNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5028,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
