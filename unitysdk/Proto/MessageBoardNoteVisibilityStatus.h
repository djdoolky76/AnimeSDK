#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageBoardNoteVisibilityStatus_TypeDefinitionIndex = 31361;

	enum class MessageBoardNoteVisibilityStatus : ::System::Int32
	{
		MessageBoardNoteVisibilityPublic = 0,
		MessageBoardNoteVisibilityOwnerOnlyByMuip = 1,
	};
}
