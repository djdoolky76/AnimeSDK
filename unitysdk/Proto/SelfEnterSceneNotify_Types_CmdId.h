#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SelfEnterSceneNotify_Types_CmdId_TypeDefinitionIndex = 37750;

	enum class SelfEnterSceneNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5001,
		EnetChannelId = 0,
		EnetIsReliable = 0,
	};
}
