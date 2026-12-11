#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardNoteChangeNotify_Types_CmdId_TypeDefinitionIndex = 30503;

	enum class MessageBoardNoteChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9816,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
