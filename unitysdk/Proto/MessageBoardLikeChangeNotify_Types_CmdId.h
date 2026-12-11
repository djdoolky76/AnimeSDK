#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardLikeChangeNotify_Types_CmdId_TypeDefinitionIndex = 33212;

	enum class MessageBoardLikeChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9815,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
