#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReceiveRedEnvelopeNotify_Types_CmdId_TypeDefinitionIndex = 38530;

	enum class ReceiveRedEnvelopeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11258,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
