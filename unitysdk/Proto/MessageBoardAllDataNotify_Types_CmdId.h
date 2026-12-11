#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardAllDataNotify_Types_CmdId_TypeDefinitionIndex = 37243;

	enum class MessageBoardAllDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9801,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
