#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TutuCardChooseColorReq_Types_CmdId_TypeDefinitionIndex = 32528;

	enum class TutuCardChooseColorReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10719,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
