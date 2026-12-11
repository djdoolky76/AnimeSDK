#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageData_ReplyDetailOneofCase_TypeDefinitionIndex = 27114;

	enum class StarMessageData_ReplyDetailOneofCase : ::System::Int32
	{
		None = 0,
		RepliesFromOthers = 100,
		ReplyBySelf = 101,
	};
}
