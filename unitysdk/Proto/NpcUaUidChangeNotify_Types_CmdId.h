#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcUaUidChangeNotify_Types_CmdId_TypeDefinitionIndex = 35841;

	enum class NpcUaUidChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4550,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
