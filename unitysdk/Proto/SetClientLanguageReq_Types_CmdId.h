#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetClientLanguageReq_Types_CmdId_TypeDefinitionIndex = 27525;

	enum class SetClientLanguageReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 14,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
