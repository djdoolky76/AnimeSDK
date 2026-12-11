#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlayReq_Types_CmdId_TypeDefinitionIndex = 33343;

	enum class TutuCardPlayReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10707,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
