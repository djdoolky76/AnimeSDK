#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnterSceneFinishRsp_Types_CmdId_TypeDefinitionIndex = 35370;

	enum class EnterSceneFinishRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5003,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
