#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardConfigType_TypeDefinitionIndex = 35670;

	enum class MessageBoardConfigType : ::System::Int32
	{
		MessageBoardMaxItemCount = 0,
		MessageBoardPlayerDailyMessageCount = 1,
		MessageBoardContentMaxLength = 2,
		MessageBoardNoteMaxLength = 3,
	};
}
