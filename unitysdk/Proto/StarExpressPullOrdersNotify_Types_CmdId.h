#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarExpressPullOrdersNotify_Types_CmdId_TypeDefinitionIndex = 27015;

	enum class StarExpressPullOrdersNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10214,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
