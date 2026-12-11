#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetGuideBoardTextReq_Types_CmdId_TypeDefinitionIndex = 38598;

	enum class SetGuideBoardTextReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3004,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
