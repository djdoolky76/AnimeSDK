#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSetResourceHintRsp_Types_CmdId_TypeDefinitionIndex = 30940;

	enum class PlayerSetResourceHintRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4420,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
