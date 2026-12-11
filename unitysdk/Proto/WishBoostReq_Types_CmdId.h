#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int WishBoostReq_Types_CmdId_TypeDefinitionIndex = 35050;

	enum class WishBoostReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11555,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
