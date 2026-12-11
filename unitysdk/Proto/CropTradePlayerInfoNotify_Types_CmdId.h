#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CropTradePlayerInfoNotify_Types_CmdId_TypeDefinitionIndex = 32321;

	enum class CropTradePlayerInfoNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 8303,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
