#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MessageChangeType_TypeDefinitionIndex = 36026;

	enum class MessageChangeType : ::System::Int32
	{
		MessageBoardPinned = 0,
		MessageBoardAdd = 1,
		MessageBoardDelete = 2,
		MessageBoardUpdate = 3,
	};
}
